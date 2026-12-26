// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original; SetValue follows CombatBlackboard::SetValue of the merged CombatBehaviorTreeNodeObject2_892270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatBlackboard_857ab0::SetValue from CombatBlackboard::SetValue in reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObject2_892270.h
// CombatBlackboard_857ab0: STANDIN GUESS(low); the merged CombatBlackboard, with a lookup that takes the key by reference
// BSTTuple, TESObjectREFR: EXE_RTTI STANDIN; from the run-time type name of the blackboard key built at 0x8a6360
// BSTTuple::first, BSTTuple::second, BSTTuple::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindPosition: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_c_o2.cpp:72 resembles BSTTuple::operator= (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "CombatBehaviorTreeNodeObject2_892270.h"

class TESObjectREFR;

// A pair of values. The merged declarations come with bscore/BSTArray.h, which cannot be included together with the combat headers.
template <class First, class Second>
struct BSTTuple
{
    BSTTuple() {}

    BSTTuple& operator=(const BSTTuple& a_other)
    {
        first = a_other.first;
        second = a_other.second;
        return *this;
    }

    First  first;   // 00
    Second second;  // 08
};
static_assert(sizeof(BSTTuple<TESObjectREFR*, AITimeStamp>) == 0x10, "BSTTuple size");

// The blackboard, with the out-of-line instances of its setter. CombatBlackboard::SetValue looks the key up by value; these instances hand
// on a reference to it, as the insertion in both does.
class CombatBlackboard_857ab0 : public CombatBlackboard
{
public:
    // Puts a value on the blackboard, on top of its stack when the key has none yet.
    template <class T>
    void SetValue(const CombatBlackboardKey<T>* a_key, const T& a_value)
    {
        std::uint32_t pos;
        if (!FindPosition(a_key, pos)) {
            const CombatBehaviorStack::ObjectPtr& object = stack.Reserve(sizeof(T));
            new (stack.buffer + object.pos) T;
            pos = object.pos;
            offsets.Insert(a_key, pos);
        }
        *reinterpret_cast<T*>(stack.buffer + pos) = a_value;
    }

private:
    // Looks up where the value of a key lies on the stack.
    bool FindPosition(const CombatBlackboardKeyBase* const& a_key, std::uint32_t& a_pos) const { return offsets.Find(a_key, a_pos); }
};
static_assert(sizeof(CombatBlackboard_857ab0) == sizeof(CombatBlackboard), "CombatBlackboard_857ab0 size");
