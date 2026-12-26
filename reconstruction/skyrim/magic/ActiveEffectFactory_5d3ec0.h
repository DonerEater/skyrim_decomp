// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: ActiveEffectFactory::ReportAddTargetFailure is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_d_o2.cpp:1014
// Adapted bodies: ActiveEffectFactory::ReportAddTargetFailure from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_d_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ActiveEffectFactory, ActiveEffectFactory::ReportAddTargetFailure: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectFactory::CheckTargetArgs, CheckTargetArgs::FailReason, kTargetTooPowerful: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ShowHUDMessage_991a30: GUESS(low); ShowHUDMessage in the Fallout 4 body, the address is added here
// CheckTargetArgs::target, CheckTargetArgs::caster, CheckTargetArgs::magnitude, CheckTargetArgs::effectSetting, CheckTargetArgs::spell, CheckTargetArgs::dualCast, CheckTargetArgs::failReason: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectREFR, Actor, MagicTarget, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicItem, TESFullName, TESFullName::GetFullNameLength, TESFullName::GetFullName, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// TESObjectREFR::GetReferenceName, FormatString_118990: names from the merged units that call the same two functions
// MagicItemRecord, g_targetTooPowerfulText_20af8f0, Slot00 to Slot03, unk08, unk14: GUESS(low); placeholders for the parts not used here and local names
// g_actor31df300: name from the merged unit bsscript/Actor_a00d20.h
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting;

class TESObjectREFR
{
public:
    const char* GetReferenceName() const;  // callee at 0x2f0b30, declared only
};

class Actor : public TESObjectREFR
{
};

class MagicTarget
{
public:
    virtual ~MagicTarget();                           // 00
    virtual bool AddTarget();                         // 01
    virtual TESObjectREFR* GetTargetStatsObject();  // 02
};

// The record parts of a spell that come before its name.
class MagicItemRecord
{
public:
    virtual ~MagicItemRecord();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(MagicItemRecord) == 0x30, "size of the parts before TESFullName");

class TESFullName
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char* GetFullName() const;          // 05
};

class MagicItem : public MagicItemRecord, public TESFullName
{
};

class ActiveEffectFactory
{
public:
    struct CheckTargetArgs
    {
        enum class FailReason : std::uint32_t
        {
            kTargetTooPowerful = 2
        };

        MagicTarget*  target;         // 00
        Actor*        caster;         // 08
        float         magnitude;      // 10
        std::uint32_t unk14;          // 14
        EffectSetting* effectSetting;  // 18
        MagicItem*    spell;          // 20
        bool          dualCast;       // 28
        FailReason    failReason;     // 2C
    };

    static void ReportAddTargetFailure(const CheckTargetArgs& a_args);  // compared: 0x5d3ec0
};
static_assert(offsetof(ActiveEffectFactory::CheckTargetArgs, spell) == 0x20, "CheckTargetArgs::spell offset");
static_assert(offsetof(ActiveEffectFactory::CheckTargetArgs, failReason) == 0x2C, "CheckTargetArgs::failReason offset");

extern Actor*      g_actor31df300;                // data at 0x31df300
extern const char* g_targetTooPowerfulText_20af8f0;  // data at 0x20af8f0

int  FormatString_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);          // callee at 0x118990, declared only
void ShowHUDMessage_991a30(const char* a_text, const char* a_sound, bool a_allowDuplicate);  // callee at 0x991a30, declared only
