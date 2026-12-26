// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged setters beside it, such as 0xbd6aa0 (gamebryo/nianimation/BShkbAnimationGraph_bd6aa0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraphbd6920, SetQuadVariablebd6920, SetQuadVariablebd6860, QuadVariableSetbd6920, unk00: GUESS(low) STANDIN; the first adds two members to the merged BShkbAnimationGraph, the last is a longer view of hkbVariableValueSet
// quadVariableValues, wordVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// Quadbd6920, x, y, z, w: GUESS(low) STANDIN; the same as QuadValue in the merged bshavok/hkbVariableValueSet_bd6db0.h, whose hkArray.h defines hkArray a second time
// FindEntry, a_table, hash: GUESS(low) STANDIN
// a_variableName, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the setters of BShkbAnimationGraph, as in the merged BShkbAnimationGraph_bd5830.h
// entry, set, found: GUESS(low)
// BShkbAnimationGraph, VariableIndexTable, hkArray: from BShkbAnimationGraph_bd5830.h, labelled there
#pragma once

#include "BShkbAnimationGraph_bd5830.h"

// Four floats; also the form of a rotation. The setters copy it without asking for its alignment.
struct Quadbd6920
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Quadbd6920) == 0x10, "Quadbd6920 size");

// Every variable has a word. For one that does not fit into it, the word is the index of its place among the quads.
struct QuadVariableSetbd6920
{
    std::uint8_t              unk00[0x10];         // 00
    hkArray<hkbVariableValue> wordVariableValues;  // 10
    hkArray<Quadbd6920>       quadVariableValues;  // 20
};
static_assert(offsetof(QuadVariableSetbd6920, quadVariableValues) == 0x20, "QuadVariableSetbd6920::quadVariableValues offset");

// The entry of a name, or null when the name is not in the table. The merged Find gives the index alone, with -1 for a
// missing name, which its callers have to test.
inline const VariableIndexEntry* FindEntry(const VariableIndexTable& a_table, const BSFixedString& a_variableName)
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_variableName._data);
    if (a_table.entries) {
        const VariableIndexEntry* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key._data == a_variableName._data) {
                    return entry;
                }
                entry = entry->next;
            } while (entry != a_table.sentinel);
        }
    }
    return nullptr;
}

class BShkbAnimationGraphbd6920 : public BShkbAnimationGraph
{
public:
    // Both store four floats in the named graph variable; false when the variable is not found. They have the same body.
    // guess: one is for vectors and one for rotations.
    bool SetQuadVariablebd6920(const BSFixedString& a_variableName, const Quadbd6920& a_in);  // compared: 0xbd6920
    bool SetQuadVariablebd6860(const BSFixedString& a_variableName, const Quadbd6920& a_in);  // compared: 0xbd6860
};
