// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c7160 TESNPC::AddToBaseValue
// 0x3c7640 TESNPC::SaveGame
// CI hash: 0x3c7160 ?AddToBaseValue@TESNPC@@QEAAHHHAEA_N@Z
// CI hash: 0x3c7640 ?SaveGame@TESNPC@@QEAAXPEAUBGSSaveFormBuffer@@@Z
// Adapted bodies: none.
#include "TESNPC_3c7640.h"

// An amount that is not positive changes no value, but a_isAtMaximum is still set to false. Only skills have a maximum here.
// BUG: original adds in 8 bits for a skill and in 16 bits for the others, so a large sum wraps, for a skill before the maximum is tested.
std::int32_t TESNPC::AddToBaseValue(std::int32_t a_actorValue, std::int32_t a_amount, bool& a_isAtMaximum)
{
    a_isAtMaximum = false;
    std::int32_t rest = 0;
    if (a_amount > 0) {
        if (a_actorValue >= kFirstSkill && a_actorValue <= kLastSkill) {
            std::uint8_t* const skill = &playerSkills.values[static_cast<std::uint32_t>(a_actorValue - kFirstSkill)];
            const std::int32_t  maximum = g_maximumSkill209ca2c;
            *skill += static_cast<std::uint8_t>(a_amount);
            if (*skill > maximum) {
                rest = *skill - maximum;
                *skill = static_cast<std::uint8_t>(maximum);
            }
            a_isAtMaximum = *skill == maximum;
        } else {
            switch (a_actorValue) {
            case kHealth:
                playerSkills.health += static_cast<std::uint16_t>(a_amount);
                break;
            case kMagicka:
                playerSkills.magicka += static_cast<std::uint16_t>(a_amount);
                break;
            case kStamina:
                playerSkills.stamina += static_cast<std::uint16_t>(a_amount);
                break;
            }
        }
    }
    return rest;
}

// Save the base actor and the NPC fields selected by the change flags.
void TESNPC::SaveGame(BGSSaveFormBuffer* buffer)
{
    TESNPCSaveBase(buffer);
    if (buffer->TESNPCChanged(9)) {
// NOTE: original writes the entire skill record including unspecified alignment padding.
        TESNPCSaveSkills saved;
        saved.health = playerSkills.health;
        saved.magicka = playerSkills.magicka;
        saved.stamina = playerSkills.stamina;
        saved.distance = playerSkills.distance;
        saved.extra = skillRecordExtra;
        for (unsigned i = 0; i < 18; ++i) {
            saved.values[i] = playerSkills.values[i];
            saved.offsets[i] = playerSkills.offsets[i];
        }
        buffer->TESNPCWrite(&saved, sizeof(saved), 1);
    }
    if (buffer->TESNPCChanged(10)) {
        buffer->TESNPCWriteForm(npcClass);
    }
    if (buffer->TESNPCChanged(25)) {
        buffer->TESNPCWriteForm(race);
        buffer->TESNPCWriteForm(originalRace);
    }
    if (buffer->TESNPCChanged(11)) {
        if (headRelatedData) {
            bool present = true;
            buffer->TESNPCWrite(&present, 1, 1);
            buffer->TESNPCWriteForm(headRelatedData->hairColor);
            unsigned color = TESNPCPackColor(bodyTintColor.red, bodyTintColor.green, bodyTintColor.blue);
            buffer->TESNPCWrite(&color, 4, 4);
            buffer->TESNPCWriteForm(headRelatedData->faceDetails);
        } else {
            bool present = false;
            buffer->TESNPCWrite(&present, 1, 1);
        }
        buffer->TESNPCWriteCount(numHeadParts);
        for (unsigned i = 0; i < numHeadParts; ++i) {
            buffer->TESNPCWriteForm(headParts[i]);
        }

        bool customFace = faceData && faceData != &TESNPCDefaultFace;
        buffer->TESNPCWrite(&customFace, 1, 1);
        if (customFace) {
            unsigned morphCount = 19;
            buffer->TESNPCWrite(&morphCount, 4, 4);
            for (unsigned i = 0; i < 19; ++i) {
                buffer->TESNPCWrite(&faceData->morphs[i], 4, 4);
            }
            unsigned partCount = 4;
            buffer->TESNPCWrite(&partCount, 4, 4);
            for (unsigned i = 0; i < 4; ++i) {
                buffer->TESNPCWrite(&faceData->parts[i], 4, 4);
            }
        }
    }
    if (buffer->TESNPCChanged(24)) {
        bool female = baseFlags & 1;
        buffer->TESNPCWrite(&female, 1, 1);
    }
    if (buffer->TESNPCChanged(12)) {
        buffer->TESNPCWriteForm(defaultOutfit);
    }
    if (buffer->TESNPCChanged(13)) {
        buffer->TESNPCWriteForm(sleepOutfit);
    }
}
