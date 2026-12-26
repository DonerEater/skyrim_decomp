// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; solved units of this project).
// Code origin: the script value lookup of the .cpp is adapted from the solved GFxEditTextCharacter::Functiond94da0, the rest of the function is from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The script types (GASString, GASValue, GASEnvironment, GASObject and their members) and g_named94da0_1a297b8 are declared and labelled in the included header.
// Adapted bodies: none in this file; GFxSprite::IsTabable in the .cpp follows a solved unit
// GFxSprite, GFxSprite::IsTabable: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a flat partial view with the PDB offsets
// environment: GUESS(low); the PDB layout has the script environment at 168 without a name
// __proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of GASObjectInterface, whose base starts at 98
// Slot01 to Slot04, Functiond5b700, flags, kFlags60, kNameLength, unk008, unk0B0, unk0EC, unk0EE: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxEditTextCharacter_d94da0.h"

class GFxSprite
{
public:
    static constexpr std::uint32_t kFlags60 = 0x60;

    virtual ~GFxSprite();   // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual bool Slot04();  // 04

    bool IsTabable();       // compared: 0xd63220
    bool Functiond5b700();  // callee at 0xd5b700

    std::uint8_t   unk008[0xA0];  // 008
    GASObject*     __proto__;     // 0A8
    std::uint8_t   unk0B0[0x38];  // 0B0
    std::uint32_t  flags;         // 0E8
    std::int16_t   unk0EC;        // 0EC
    std::uint8_t   unk0EE[0x7A];  // 0EE
    GASEnvironment environment;   // 168
};
static_assert(offsetof(GFxSprite, __proto__) == 0xA8, "GFxSprite::__proto__ offset");
static_assert(offsetof(GFxSprite, flags) == 0xE8, "GFxSprite::flags offset");
static_assert(offsetof(GFxSprite, environment) == 0x168, "GFxSprite::environment offset");
