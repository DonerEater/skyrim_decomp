// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2848f0 TESObjectDOOR::Clone3D
// CI hash: 0x2848f0 ?Clone3D@TESObjectDOOR@@UEAAPEAVNiAVObject@@PEAVTESObjectREFR@@@Z
// Adapted bodies: TESObjectDOOR::Clone3D, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_e_f4.cpp (CC0-1.0).
#include "TESObjectDOOR_2848f0.h"

// guess: the context the memory of a door's graphics is filed under.
constexpr std::uint32_t kCloneContext = 0x67;
// guess: the bit of the reference's form flags that keeps its door from opening by itself.
constexpr std::uint32_t kNoAutoDoorBit = 23;

// Makes the model of the door. An automatic one gets the controller that watches how far the player is, and is marked
// as animated; any other one loses that controller.
NiAVObject* TESObjectDOOR::Clone3D(TESObjectREFR* a_ref)
{
    AutoMemContext context(kCloneContext);
    NiAVObject* graphics = TESBoundObject::Clone3D(a_ref);
    if (graphics) {
        NiTimeController* controller = graphics->GetController(&g_playerDistanceControllerRTTI3244358);
        if ((doorFlags & kAutomatic) != 0 && (!a_ref || !a_ref->GetFormFlag(kNoAutoDoorBit))) {
            if (!controller) {
                BSPlayerDistanceCheckController* distanceController = new BSPlayerDistanceCheckController();
                distanceController->SetCheckDistance(
                    g_autoDoorDisplayDistance207b0b0, BSPlayerDistanceCheckController::kDisplayDistance);
                distanceController->SetCheckDistance(
                    g_autoDoorActivateDistance207b098, BSPlayerDistanceCheckController::kActivateDistance);
                distanceController->SetCallback(AutoDoorCallback);
                distanceController->SetTarget(graphics);
            }
            BSXFlags* flags = graphics->GetExtraData(g_bsxFlagsName3327878);
            if (!flags) {
                flags = new BSXFlags();
                graphics->AddExtraData(g_bsxFlagsName3327878, flags);
            }
            flags->value |= BSXFlags::kAnimated;
        } else if (controller) {
            graphics->RemoveController(controller);
        }
    }
    return graphics;
}
