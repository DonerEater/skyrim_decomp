// Near miss: 82.52% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSFadeNode::CullRoomLights: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x150e860 BSFadeNode::CullRoomLights
// Adapted bodies: none known. The header's BSTArray::operator[] element access follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:468 (MIT); that body was not opened.
#include <cstdlib>
#include "include/150e860/BSFadeNode_150e860.h"

// Gathers the lights that reach an object, from its room, its portal node or the scene's active lights, and attaches them.
bool BSFadeNode::CullRoomLights(NiAVObject* object, ShadowSceneNode* sceneNode, bool skipCulled, bool cull)
{
    if (!object) {
        return true;
    }

    NiNode* parent = object->parent;
    BSMultiBoundRoom* room = nullptr;
    BSPortalSharedNode* portalNode = nullptr;
    if (parent) {
        if (parent->GetRTTI() == &NiRTTI_BSMultiBoundRoom) {
            room = static_cast<BSMultiBoundRoom*>(parent);
        } else if (parent->GetRTTI() == &NiRTTI_BSPortalSharedNode) {
            portalNode = static_cast<BSPortalSharedNode*>(parent);
        }
    }

    if (cull) {
        ScrapHeap* heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
        NiBound bound = object->worldBound;
        std::int32_t count = 0;
        BSLight** lights;
        if (room) {
            lights = static_cast<BSLight**>(heap->Allocate((room->lights.size() + 1) * sizeof(BSLight*), 8));
            count = CollectGraphLights(room, object, bound, skipCulled, lights);
        } else if (portalNode) {
            lights = static_cast<BSLight**>(heap->Allocate((portalNode->lights.size() + 1) * sizeof(BSLight*), 8));
            count = CollectGraphLights(portalNode, object, bound, skipCulled, lights);
        } else {
            BSLight** out = static_cast<BSLight**>(heap->Allocate((sceneNode->activeLights.size() + 1) * sizeof(BSLight*), 8));
            lights = out;
            for (BSTArray<NiPointer<BSLight>>::iterator it = sceneNode->activeLights.begin(); it != sceneNode->activeLights.end(); ++it) {
                BSLight* light = (*it).get();
                if (light && (!skipCulled || light->frustrumCull != 0xFF) && light->IsInRange(bound, light->light.get(), 1.0f) &&
                    !light->objectNode.get() && !light->Unk_03()) {
                    *out++ = light;
                    ++count;
                    light->Function1577060(bound);
                }
            }
        }

        if (count > 0) {
            std::qsort(lights, count, sizeof(BSLight*), CompareLights1512370);
        }
        lights[count] = nullptr;
        Function150f0c0(object, sceneNode, lights, skipCulled);
        heap->Deallocate(lights);
    } else {
        if (object->AsGeometry()) {
            static_cast<BSGeometry*>(object)->AttachNearbyLights(sceneNode, skipCulled, room, portalNode);
        } else {
            Function150ed00(object, sceneNode, skipCulled, room, portalNode);
        }
    }
    return true;
}
