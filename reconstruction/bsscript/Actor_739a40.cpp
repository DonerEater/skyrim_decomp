// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140db0000_4_o2.cpp:594 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_4_o2.cpp:594
// 0x739a40 Actor::DoReset3D
// Adapted bodies: Actor::DoReset3D, from f4blk_140db0000_4_o2.cpp:594.
#include "Actor_739a40.h"

// Drops the worn body parts when asked to, then rebuilds the actor's 3D, now or through the task queue.
void Actor::DoReset3D(bool a_updateWeight)
{
    if (!TESObjectREFR::Get3D2()) {
        return;
    }
    if (a_updateWeight) {
        if (this == g_actor31df300) {
            BSTSmartPointer<BipedAnim> biped = g_player3230778->GetBiped1(false);
            if (biped) {
                biped->RemoveAllParts();
            }
            biped = g_player3230778->GetBiped1(true);
            if (biped) {
                biped->RemoveAllParts();
            }
        } else {
            BSTSmartPointer<BipedAnim> biped = GetBiped2();
            if (biped) {
                biped->RemoveAllParts();
            }
        }
    }
    if (IsTaskPoolRequired()) {
        TaskQueueInterface::GetSingleton()->Function668b50(this);
        return;
    }
    currentProcess->Set3DUpdateFlag(static_cast<RESET_3D_FLAGS>(
        static_cast<std::uint32_t>(RESET_3D_FLAGS::kModel) | static_cast<std::uint32_t>(RESET_3D_FLAGS::kSkin) |
        static_cast<std::uint32_t>(RESET_3D_FLAGS::kHead) | static_cast<std::uint32_t>(RESET_3D_FLAGS::kScale)));
    currentProcess->Update3DModel_Impl(this);
    if (Function6af250() == 0) {
        currentProcess->SetHeight(0.0f);
    }
}
