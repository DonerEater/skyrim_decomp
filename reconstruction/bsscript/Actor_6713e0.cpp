// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6713e0 Actor_6713e0::Load3D
// 0x6b2000 Actor_6713e0::ProcessEvent
// Adapted bodies: none.
#include "Actor_6713e0.h"

// Let the reference and then the graph's behavior handle an animation event; otherwise record a watched
// tag, or have a non-player character play the sound its base object gives the event.
NotifyControl_6713e0 Actor_6713e0::ProcessEvent(const AnimGraphEvent_6713e0* a_event, void* a_source)
{
    NotifyControl_6713e0 result = Ref_6713e0::ProcessEvent(a_event, a_source);
    if (result == NotifyControl_6713e0::kContinue) {
        BSTSmartPointer<GraphBehavior_6713e0> behavior{};
        bool consumed = false;
        if (currentProcess && currentProcess->GetGraphBehavior(behavior)) {
            bool handled = false;
            consumed = behavior.ptr->HandleEvent(a_event, this, &a_event->payload, &handled);
        }
        if (!consumed) {
            if (gObj32309c8->IsWatched(a_event->tag)) {
                RecordedEvent_6713e0 recorded{HandleOf(this), a_event->tag};
                gObj32309c8->Record(&recorded);
            } else if (objectReference && objectReference->formType == kFormTypeNPC) {
                const SoundDescriptorForm_6713e0* sound = static_cast<NPC_6713e0*>(objectReference)->GetEventSound(a_event);
                if (sound) {
                    BSSoundHandle_6713e0 handle;
                    BSAudioManager_6713e0::GetSingleton()->BuildSoundDataFromDescriptor(handle, sound, 0x10);
                    handle.SetObjectToFollow(Get3D2());
                    handle.Play();
                }
            }
        }
    }
    return result;
}

// Load the reference's 3D, then set up the actor's process, graph variables and state for it.
NiAVObject_6713e0* Actor_6713e0::Load3D(bool a_backgroundLoading)
{
    NiAVObject_6713e0* root = Ref_6713e0::Load3D(a_backgroundLoading);
    if (root) {
        if (currentProcess) {
            currentProcess->Function7272c0(root, GetBodyPartData());
        }
        if (!IsDead(false)) {
            Function6af480(root);
            NPC_6713e0* npc = static_cast<NPC_6713e0*>(objectReference);
            if (npc) {
                race = npc->race;
            }
            const float limit = race->unk134;
            if (limit > 0.0f && !(Function679b50() >= limit)) {
                if (Function6abb90(g_player3230778) && !Function6ab8e0()) {
                    g_player3230778->Function75e0d0(true);
                } else {
                    SetGraphVariableBool(GraphVariableNames_6713e0::GetSingleton()->unk3C0, true);
                }
            }
            Function6d6020(false, true, true, true);
            if (this != g_actor31df300) {
                if (currentProcess) {
                    currentProcess->Function7284e0();
                }
                ApplyPerksFromBase();
            }
        }
        if (!g_unk_20b6850) {
            root->flags |= kRootFlag800000;
        }
    }
    if (race && !race->Function3e8a20()) {
        if (currentProcess) {
            currentProcess->Function6eb550()->Function6bd7e0(true);
        }
        Function6b7260();
    }
    if (!Function2e3c90()) {
        Get3D1(false)->Function14e81f0(0x28, true, false);
    }
    return root;
}
