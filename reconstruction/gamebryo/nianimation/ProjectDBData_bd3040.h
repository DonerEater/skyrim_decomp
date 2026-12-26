// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing, except SetWordVariableImplHelper, which is adapted from the cited sibling body
// Adapted bodies: BShkbAnimationGraph::SetWordVariableImplHelper from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_e_o2.cpp:568 (CC0-1.0), with one result as in the merged BShkbAnimationGraph_bd6aa0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_e_o2.cpp:568
// BShkbHkxDB, BShkbHkxDB::ProjectDBData: STANDIN EXE_RTTI; partial view
// hkbVariableValueSet: EXE_RTTI; partial view
// m_wordVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableValue::i, hkbVariableValue::f, hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbUtils, BShkbUtils::GetCurrentVariableSetFromGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// variableIndices, BShkbHkxDB::ProjectDBData::FindVariableIndex, hkbVariableValue::hkbVariableValue, a_graph, a_value, variableSet, index, found, unk00, entry, a_out, a_key: GUESS(low)
// hkArray: from bshavok/hkArray.h; hkReferencedObject: from bshavok/hkReferencedObject.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; BShkbAnimationGraph: from gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString_95fb80.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"

class hkbBehaviorGraph;

// The hash of a pooled string is that of the address of its text.
inline void HashKeyce25f0(std::uint32_t& a_out, const BSFixedString& a_key) { HashKeyce25f0(a_out, a_key.value); }

namespace BShkbHkxDB
{
    // What the game keeps about one behavior project.
    // Partial view: the base class DBData and the members behind the variable table are left out.
    class ProjectDBData
    {
    public:
        // The number of a behavior variable, or -1 when the project has no variable of this name.
        std::int32_t FindVariableIndex(const BSFixedString& a_variableName) const
        {
            const auto* const entry = variableIndices.Find(a_variableName);
            if (entry) {
                return entry->second;
            }
            return -1;
        }

        std::uint64_t                           unk00[14];        // 00
        BSTHashMap<BSFixedString, std::int32_t> variableIndices;  // 70
    };
    static_assert(offsetof(ProjectDBData, variableIndices) == 0x70, "ProjectDBData::variableIndices offset");
}

// The value of a behavior variable that fits in one word.
union hkbVariableValue
{
    explicit hkbVariableValue(std::int32_t a_value) : i(a_value) {}
    explicit hkbVariableValue(float a_value) : f(a_value) {}

    std::int32_t i;
    float        f;
};
static_assert(sizeof(hkbVariableValue) == 0x4, "hkbVariableValue size");

// The values of the variables of a behavior graph. Partial view up to the values that fit in one word.
class hkbVariableValueSet : public hkReferencedObject
{
public:
    hkArray<hkbVariableValue> m_wordVariableValues;  // 10
};
static_assert(offsetof(hkbVariableValueSet, m_wordVariableValues) == 0x10, "hkbVariableValueSet::m_wordVariableValues offset");

namespace BShkbUtils
{
    // The variable set a graph works with.
    hkbVariableValueSet* GetCurrentVariableSetFromGraph(hkbBehaviorGraph* a_graph);  // callee at 0xbdf360
}

// Stores a value in the named graph variable; returns false when the variable is not found.
template <class T>
inline bool BShkbAnimationGraph::SetWordVariableImplHelper(const BSFixedString& a_variableName, T a_in)
{
    bool                       found = false;
    hkbVariableValueSet* const variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->FindVariableIndex(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            variableSet->m_wordVariableValues._data[index] = hkbVariableValue(a_in);
            found = true;
        }
    }
    return found;
}
