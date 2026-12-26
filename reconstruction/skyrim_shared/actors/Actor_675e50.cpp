// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layout; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140d70000_4_o2.cpp:1139 and f4blk_140d70000_4_f4.cpp:538; offsets, slots, order and the extra test against the player come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_f4.cpp:538
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x675e50 Actor::UpdateSkyCellSkin
// Adapted bodies: Actor::UpdateSkyCellSkin, after f4blk_140d70000_4_o2.cpp; Actor::GetNPC and GetFormFlag, after the helpers beside it; the call sequence for the new model also follows RemoveFarSkinObject in f4blk_140d70000_4_f4.cpp:538.
#include "Actor_675e50.h"

// Puts the far away skin on an actor in a sky cell that is far from the camera, and tells whether it was put on now;
// takes it off again when the actor is not there or not far away.
bool Actor::UpdateSkyCellSkin()
{
    bool applied = false;
    if (GetProcessLevel() == PROCESS_TYPE::kHigh) {
        bool farAway = false;
        if (parentCell && GetFormFlag(parentCell, kSkyCellFlag)) {
            const TESNPC*  npc = GetNPC();
            TESObjectARMO* farSkin = npc->farSkin;
            if (farSkin && !Function6abb90(g_player3230778)) {
                const NiPoint3 toCamera = GetWorldCamera_1405B6060()->world.translate - data.location;
                const float    farDistance = npc->usFarDistance;
                if (farDistance > 0.0f && toCamera.SqrLength() > farDistance * farDistance) {
                    farAway = true;
                    if (!currentProcess->HasFarGeometry()) {
                        currentProcess->SetFarGeometry(true);
                        if (GetItemCount(farSkin) == 0) {
                            AddObjectToContainer(farSkin, nullptr, 1, nullptr);
                        }
                        if (Get3D2()) {
                            GetNPC()->InitParts(this, GetBiped2(), true);
                            ModelLoader::GetSingleton()->QueueReference(this, TES::GetSingleton()->GetCellPriority(parentCell, nullptr), true);
                            currentProcess->Set3DUpdateFlag(static_cast<RESET_3D_FLAGS>(
                                static_cast<std::uint32_t>(RESET_3D_FLAGS::kModel) | static_cast<std::uint32_t>(RESET_3D_FLAGS::kSkyCellSkin)));
                        }
                        applied = true;
                    }
                }
            }
        }
        if (!farAway) {
            RemoveFarSkinObject();
        }
    }
    return applied;
}
