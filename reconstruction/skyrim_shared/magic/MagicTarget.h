// Source exposure: mixed (names and declarations from community headers; pinned-image observations; CrashLogger PDB names).
// Code origin: original; target observations and community/PDB declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MagicTarget::GetTargetStatsObject, MagicTarget::IsInvulnerable, MagicTarget::MagicTargetIsActor, MagicTarget::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TargetEffect::spell, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member is ActiveEffect::spell there
// MagicTarget::sub_140552840: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TargetEffect::Dispel, MagicTarget::DispelEffectsFromItem_1405527C0: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is part of the recorded name, not an address in this build
// TargetEffect, TargetEffectNode, EffectVisitor, Sub140552840Visitor, MagicTarget::unk08, MagicTarget::unk10, field58, field7C: GUESS(low); TargetEffect is a partial view of ActiveEffect
// MagicTarget::Function5d1930, TargetEffect::Function5bb090, TargetEffect::Function5bb0a0, unknown48, TargetEffect::unknown00: GUESS(low)
// MagicTarget::ForEachActiveEffectVisitor: EXE_RTTI
// MagicTarget::ForEachActiveEffectVisitor::Accept: CRASHLOGGER_PDB(59818@2026.10.24); the return type is a guess
#pragma once

#include <cstdint>
#include <cstddef>

class MagicItem;
class TESObjectREFR;

// Partial layout: only the members the reconstructed bodies read.
class TargetEffect
{
public:
    void Dispel(bool a_flag);
    void* Function5bb090();
    float Function5bb0a0();

    std::uint8_t unknown00[0x40]; // 00
    MagicItem* spell;            // 40
    std::uint8_t unknown48[0x10]; // 48
    void* field58;               // 58
    std::uint8_t unknown60[0x1C]; // 60
    std::uint32_t field7C;       // 7C
};
static_assert(offsetof(TargetEffect, spell) == 0x40, "TargetEffect spell offset");
static_assert(offsetof(TargetEffect, field7C) == 0x7C, "TargetEffect flags offset");

struct TargetEffectNode
{
    TargetEffect* item;
    TargetEffectNode* next;
};

class EffectVisitor
{
public:
    virtual ~EffectVisitor() {}
    virtual std::uint32_t Accept(TargetEffect* effect) = 0;
};

class MagicTarget
{
public:
    // Base of the functors that walk the active effects.
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                   // 00
        virtual std::uint32_t Accept(TargetEffect* a_effect) = 0;  // 01
    };

    virtual ~MagicTarget();
    virtual bool AddTarget(void*);
    virtual TESObjectREFR* GetTargetStatsObject();  // compared: 0x17ee10
    virtual bool MagicTargetIsActor() const;  // compared: 0x17eea0
    virtual bool IsInvulnerable();  // compared: 0x17ee30
    virtual void InvalidateCommandedActorEffect(void*);
    virtual bool CanAddActiveEffect();
    virtual TargetEffectNode* GetActiveEffectList();

    void sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5);
    void DispelEffectsFromItem_1405527C0(void* a_item, bool a_flag);
    float Function5d1930(void* a_item);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Sub140552840Visitor : public EffectVisitor
{
public:
    Sub140552840Visitor(void* a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, MagicTarget* a_target, std::uint32_t a_arg5)
        : arg1(a_arg1), arg2(a_arg2), arg3(a_arg3), arg4(a_arg4), target(a_target), arg5(a_arg5) {}
    std::uint32_t Accept(TargetEffect* effect) override;

    void* arg1;          // 08
    std::uint32_t arg2;  // 10
    void* arg3;          // 18
    void* arg4;          // 20
    MagicTarget* target; // 28
    std::uint32_t arg5;  // 30
};
