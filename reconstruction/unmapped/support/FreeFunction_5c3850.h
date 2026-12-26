// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// Function5c3850, Form_5c3850, EffectSetting_5c3850, Process_5c3850, Actor_5c3850, MagicTarget_5c3850, Effect_5c3850, EquipMgr_5c3850, g_equipMgr31a42f8: GUESS(low) STANDIN
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_5c3850
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint16_t unk18;       // 18
    std::uint8_t  formType1A;  // 1A
};
static_assert(offsetof(Form_5c3850, formType1A) == 0x1A, "Form_5c3850::formType1A offset");

struct EffectSetting_5c3850
{
    std::uint8_t unk00[0x70];       // 00
    Form_5c3850* associatedForm70;  // 70
};
static_assert(offsetof(EffectSetting_5c3850, associatedForm70) == 0x70, "EffectSetting_5c3850::associatedForm70 offset");

struct Process_5c3850
{
    void         Notify728540(void* a_data);  // callee at 0x728540
    Form_5c3850* GetLeft6eb4a0();             // callee at 0x6eb4a0
    Form_5c3850* GetRight6eb4b0();            // callee at 0x6eb4b0

    std::uint64_t unk00;  // 00
};

struct Actor_5c3850
{
    std::uint8_t    unk00[0xF8];  // 00
    Process_5c3850* processF8;    // F8
};
static_assert(offsetof(Actor_5c3850, processF8) == 0xF8, "Actor_5c3850::processF8 offset");

struct MagicTarget_5c3850
{
    Actor_5c3850* GetOwner5d26e0();  // callee at 0x5d26e0

    std::uint64_t unk00;  // 00
};

struct Effect_5c3850
{
    EffectSetting_5c3850* GetSetting5bb090();  // callee at 0x5bb090

    std::uint8_t        unk00[0x50];  // 00
    MagicTarget_5c3850* target50;     // 50
    std::uint8_t        unk58[0x30];  // 58
    std::uint32_t       hand88;       // 88
    std::uint32_t       unk8C;        // 8C
    std::uint64_t       unk90;        // 90
    std::uint64_t       unk98;        // 98
    std::uint64_t       unkA0;        // A0
    std::uint32_t       modeA8;       // A8
    std::uint32_t       unkAC;        // AC
    bool                activeB0;     // B0
};
static_assert(offsetof(Effect_5c3850, target50) == 0x50, "Effect_5c3850::target50 offset");
static_assert(offsetof(Effect_5c3850, hand88) == 0x88, "Effect_5c3850::hand88 offset");
static_assert(offsetof(Effect_5c3850, unk90) == 0x90, "Effect_5c3850::unk90 offset");
static_assert(offsetof(Effect_5c3850, unk98) == 0x98, "Effect_5c3850::unk98 offset");
static_assert(offsetof(Effect_5c3850, modeA8) == 0xA8, "Effect_5c3850::modeA8 offset");
static_assert(offsetof(Effect_5c3850, activeB0) == 0xB0, "Effect_5c3850::activeB0 offset");

struct EquipMgr_5c3850
{
    void UnequipObject6dcb00(
        Actor_5c3850* a_actor,
        Form_5c3850*  a_form,
        void*         a_extraData,
        std::uint32_t a_count,
        void*         a_slot,
        bool          a_queueEquip,
        bool          a_forceEquip,
        bool          a_playSounds,
        bool          a_applyNow,
        void*         a_slotToReplace);  // callee at 0x6dcb00

    void Unequip6dcfc0(Actor_5c3850* a_actor, void* a_data);  // callee at 0x6dcfc0

    std::uint64_t unk00;  // 00
};

extern EquipMgr_5c3850* g_equipMgr31a42f8;

void Function5c3850(Effect_5c3850* a_self);  // compared: 0x5c3850
