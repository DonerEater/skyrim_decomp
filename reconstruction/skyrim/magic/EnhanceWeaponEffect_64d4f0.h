// Source exposure: mixed (community headers; CrashLogger PDB names; solved units of this project; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnhanceWeaponEffect, EnhanceWeaponEffect::IsApplied: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster, MagicCaster::GetCasterAsActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:817 (the same function; read after drafting)
// Obj64d610, Obj64d610::Function64d610, Obj64d620, Obj64d620::Function64d620, GlobalPush_153890: GUESS(low); named as in their merged units
// GetReasonId, TextGetter, kNoReasonId, g_noWeaponReason20b5788, g_enchantedReason20b578c, IsApplied::a_caster, a_arg2, a_arg3, a_reason, a_id, a_text: GUESS(low)
// Slot01 to Slot0B of MagicCaster: GUESS(low); virtual slots that are not used here
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// Partial view: the slots up to the one used.
class MagicCaster
{
public:
    virtual ~MagicCaster();                   // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual void Slot08();                    // 08
    virtual void Slot09();                    // 09
    virtual void Slot0A();                    // 0A
    virtual void Slot0B();                    // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
};

// Each gives a text of the game settings.
class Obj64d610
{
public:
    static void* Function64d610();  // callee at 0x64d610
};

class Obj64d620
{
public:
    static void* Function64d620();  // callee at 0x64d620
};

using TextGetter = void*();

constexpr std::int32_t kNoReasonId = -1;

// Adds an entry to a list of the game and returns its id.
std::int32_t GlobalPush_153890(TextGetter* a_text);  // callee at 0x153890

extern std::int32_t g_noWeaponReason20b5788;    // data at 0x20b5788
extern std::int32_t g_enchantedReason20b578c;  // data at 0x20b578c

// The id of a reason, which is registered with its text on first use.
inline std::int32_t GetReasonId(std::int32_t& a_id, TextGetter* a_text)
{
    if (a_id == kNoReasonId) {
        a_id = GlobalPush_153890(a_text);
    }
    return a_id;
}

// Partial view: only the static check, without the bases.
class EnhanceWeaponEffect
{
public:
    static bool IsApplied(MagicCaster* a_caster, MagicItem* a_arg2, TESBoundObject* a_arg3, std::int32_t* a_reason);  // compared: 0x64d4f0
};
