// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x781620 ProcessLists::Function781620
// CI hash: 0x781620 ?Function781620@ProcessLists@@QEAAXPEAVTESObjectREFR@@0_N@Z
// Adapted bodies: none.
#include "ProcessLists_781620.h"

// How near the place of arrival an actor counts as there, squared.
constexpr float kNearArrivalSquared = 200.0f * 200.0f;

// Sends the actors that may use a door through it; the others stop waiting at the door their package leads to when it is near.
void ProcessLists::Function781620(TESObjectREFR* a_door, TESObjectREFR* a_packageDoor, bool a_flag)
{
    ActorPtrArray moved(highActorHandles.QSize());
    for (std::uint32_t type = 0; type < ProcessType::kCount; ++type) {
        const ActorHandleArray* const handles = allProcesses[type];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor) {
                    if (moved.Find(actor) == ActorPtrArray::kNoIndex && g_player3230778->IsActorFollowingPlayer(actor.get()) && a_door) {
                        moved.Add(actor);
                    } else if (actor->Function6746d0()) {
                        TESPackage* const package = actor->currentProcess->GetPackageThatIsRunning();
                        if (package->IsFlag16Set() && a_packageDoor) {
                            const ObjectRefHandle linkedHandle = a_packageDoor->GetTeleportData()->linkedDoor;
                            const ObjectRefPtr    linked(linkedHandle);
                            if (linked) {
                                const DoorTeleportData* const teleport = linked->GetTeleportData();
                                if (teleport && actor->DistanceSquaredTo(teleport->Function191880()) < kNearArrivalSquared) {
                                    package->Function496f30(false);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (moved.QSize() != 0) {
        const ActorPtr* const last = moved.QItems() + moved.QSize();
        for (const ActorPtr* item = moved.QItems(); item != last; ++item) {
            if (item->get()) {
                item->get()->Function6990f0(a_door, a_flag);
            }
        }
    }
}
