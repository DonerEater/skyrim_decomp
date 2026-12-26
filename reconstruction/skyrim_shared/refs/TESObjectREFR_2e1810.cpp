// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SaveHavokData from the two cited sibling files (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:25376
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:237
// havokSaveData, fpitch, froll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pobj3D, recData, actor, kSkipFlagUpdate: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e1810 TESObjectREFR::SaveHavokData
#include "TESObjectREFR_2e1810.h"

// Any value but zero keeps the walk from updating flags; what this one stands for is not known.
constexpr std::uint32_t kSkipFlagUpdate = 0x13;

// Saves the state of the reference's bodies in the Havok world.
// NOTE: original: the reference is taken to be an actor when the flags ask for the angles of a character.
void TESObjectREFR::SaveHavokData(BGSSaveFormBuffer* apSaveGameBuffer)
{
    NiAVObject* const pobj3D = Get3D();
    if (pobj3D) {
        BGSHavokSaveData havokSaveData;
        havokSaveData.pSaveBuffer = apSaveGameBuffer;
        GatherHavokSaveData(&havokSaveData);

        apSaveGameBuffer->SaveData(&havokSaveData.cFlags, sizeof(havokSaveData.cFlags));
        apSaveGameBuffer->SaveVariableSizedValue(havokSaveData.uiFirst + havokSaveData.uiSecond);

        Actor* const actor = AsActor();
        if (havokSaveData.cFlags & BGSHavokSaveData::kCharacterAngles) {
            const float fpitch = actor->Function675310()->pitchAngle;
            const float froll = actor->Function675310()->rollAngle;
            apSaveGameBuffer->SaveData(&fpitch, sizeof(fpitch));
            apSaveGameBuffer->SaveData(&froll, sizeof(froll));
        }

        CollisionVisitorData recData;
        recData.skipFlagUpdate = kSkipFlagUpdate;
        recData.recurse = true;
        recData.pOwner = &havokSaveData;
        NiAVObject::VisitCollisionObjectTree(pobj3D, &recData, SaveHavokDataForCollisionObject);
    }
}
