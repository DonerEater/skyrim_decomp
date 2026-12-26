// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: PeakValueModifierEffect::OnRemove is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1264
// Adapted bodies: PeakValueModifierEffect::OnRemove from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PeakValueModifierEffect, ValueModifierEffect, ActiveEffect, MagicTarget: EXE_RTTI
// PeakValueModifierEffect::OnRemove, PeakValueModifierEffect::next, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::GetBaseObject, ActiveEffect::GetMagnitude, ActiveEffect::target, ActiveEffect::flags, MagicTarget::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting, EffectSetting::Archetype, kPeakValueModifier, BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared; the enum and its value stand in EffectArchetypes there
// PeakValueModifierEffect::IsPeakHolder, PeakValueModifierEffect::FindListPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PeakValueModifierEffect::kPeakHolderBit, PeakValueModifierEffect::Function5da3a0, TestBit, Slot01 to Slot06, unk00 to unk90: GUESS(low); placeholders for the parts not used here and local names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiveEffect;

// Whether the numbered bit is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

struct EffectSetting
{
    enum class Archetype : std::uint32_t
    {
        kPeakValueModifier = 34
    };

    std::uint8_t unk00[0xC0];  // 00
    Archetype    archetype;    // C0
};
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "EffectSetting::archetype offset");

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList();  // 07
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks();         // 00
    virtual void OnAdd();                  // 01
    virtual void OnRemove();               // 02
    virtual void GetVisualsTarget();       // 03
    virtual void Update(float a_delta);    // 04; callee at 0x5bcde0, declared only

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090, declared only
    float GetMagnitude() const;  // callee at 0x5bb0a0, declared only

    std::uint8_t  unk08[0x48];  // 08
    MagicTarget*  target;       // 50
    std::uint8_t  unk58[0x24];  // 58
    std::uint32_t flags;        // 7C
    std::uint8_t  unk80[0x10];  // 80
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    std::uint64_t unk90;  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    static constexpr std::uint32_t kPeakHolderBit = 10;

    bool IsPeakHolder() const { return TestBit(flags, kPeakHolderBit); }

    void OnRemove() override;  // 02; compared: 0x5da080

    bool Function5da3a0(const PeakValueModifierEffect* a_other) const;  // callee at 0x5da3a0, declared only
    void FindListPosition();  // compared: 0x5da420

    PeakValueModifierEffect* next;  // 98
};
static_assert(offsetof(PeakValueModifierEffect, next) == 0x98, "PeakValueModifierEffect::next offset");
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
