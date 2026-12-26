// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14042fde0.cpp:147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp:220
// 0x2fc3e0 TESObjectREFR::SaveAnimation
// Adapted bodies: SaveAnimation and SaveBipedObjectsFunctor from the cited sibling source (CC0-1.0)
#include "TESObjectREFR_2fc3e0.h"

// Saves the animation graph, or the time of the controllers without one, then what the third and first person bodies wear.
bool TESObjectREFR::SaveAnimation(BGSSaveFormBuffer* a_buffer)
{
    if (a_buffer) {
        AnimationStreamSaveGame saveStream(a_buffer);
        if (!Function553030(&saveStream, gBGSSaveLoadGame->IsSaving())) {
            NiControllerManager* manager = nullptr;
            // NOTE: original, the version of the reference class is called whatever the object is
            const NiAVObject* const root = TESObjectREFR::Get3D2();
            if (root && root->controllers) {
                manager = static_cast<NiControllerManager*>(DynamicCast2163f0(&g_rtti331dd58, root->controllers));
            }
            const char* const text = extraList.Function164eb0();
            a_buffer->SaveString(text, 0);
            // NOTE: original: also called when the root has no such controller
            manager->Function2e31a0(a_buffer, kNoTime);
        }
        saveStream.Write(static_cast<std::uint32_t>(BIPED_OBJECTS::kTotal));

        const BSTSmartPointer<BipedAnim> biped(GetBiped1(false));
        const SaveBipedObjectsFunctor    saveObjects{ saveStream };
        if (biped) {
            saveStream.Write(true);
            biped->ForEachBipedObject(saveObjects);
        } else {
            saveStream.Write(false);
        }

        const BSTSmartPointer<BipedAnim> firstPerson(GetBiped1(true));
        if (firstPerson && firstPerson.get() != biped.get()) {
            saveStream.Write(true);
            firstPerson->ForEachBipedObject(saveObjects);
        } else {
            saveStream.Write(false);
        }
    }
    return true;
}
