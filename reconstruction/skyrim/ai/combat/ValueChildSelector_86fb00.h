// Source exposure: mixed (the executable's run-time type information; through CombatBehaviorTreeNode_86fa60.h, CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ValueChildSelector: EXE_RTTI; the owner is inferred from the address: the function lies just before the code of the random value selector (0x86fd20 on), and the image has no other selector that takes the highest value
// CombatBehaviorTreeNode: from the header CombatBehaviorTreeNode_86fa60.h, labelled there
// ValueNode_86fb00, ValueNode_86fb00::GetValue, ValueChildSelector::SelectChild, ValueChildSelector::kNoChild, ValueChildSelector::kHighestValue, a_parent, a_current: GUESS(low)
#pragma once

#include <cstdint>

#include "CombatBehaviorTreeNode_86fa60.h"

// A child that carries a value: the slot after those of the plain node returns it.
class ValueNode_86fb00 : public CombatBehaviorTreeNode
{
public:
    virtual std::uint32_t GetValue();  // 0A
};

// Runs the child with the highest value.
class ValueChildSelector
{
public:
    static constexpr std::uint32_t kNoChild = 0xFFFFFFFF;
    static constexpr std::uint32_t kHighestValue = 100;

    std::uint32_t SelectChild(const CombatBehaviorTreeNode* a_parent, std::uint32_t a_current) const;  // compared: 0x86fb00
};
