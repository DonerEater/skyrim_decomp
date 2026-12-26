// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BShkbAnimationGraph_bd0560, BShkbAnimationGraph_bd0560String, BShkbAnimationGraph_bd0560VariableSet, BShkbAnimationGraph_bd0560Entry, BShkbAnimationGraph_bd0560Data, GetVariableString, GetAt, Copy_eb11e0, GetCurrentVariableSet_bdf360, HashKey_ce25f0, g_unk_326fb40, data, values, count, key, value, next, capacity, sentinel, entries, strings, stringCount, graphData, behaviorGraph, unk00, unk80, unk90, unkA0, unkF0, hashOut, out, result, vars, hash, entry, index, slot, a_rhs, graph: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A pooled string handle.
struct BShkbAnimationGraph_bd0560String
{
    BShkbAnimationGraph_bd0560String& Copy_eb11e0(const BShkbAnimationGraph_bd0560String& a_rhs);

    const char* data;  // 00
};

// The variable values of the graph's current behaviour.
struct BShkbAnimationGraph_bd0560VariableSet
{
    std::uint8_t unk00[0x10];
    std::int32_t* values;  // 10
    std::int32_t count;    // 18
};

// One bucket of the name table: string key, variable index, chain link.
struct BShkbAnimationGraph_bd0560Entry
{
    const char* key;                         // 00
    std::int32_t value;                      // 08
    BShkbAnimationGraph_bd0560Entry* next;   // 10
};

// Hashes a pointer key into the out word.
void HashKey_ce25f0(std::uint32_t* hashOut, const char* key);

// Graph data: a name-to-index table and a string array.
struct BShkbAnimationGraph_bd0560Data
{
    // Read the index stored for the key; false when the key is absent.
    bool GetAt(const char* const& key, std::int32_t& index) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, key);
        if (!entries) {
            return false;
        }
        const BShkbAnimationGraph_bd0560Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == key) {
                index = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint8_t unk00[0x7C];
    std::uint32_t capacity;                     // 7C
    std::uint8_t unk80[0x8];
    BShkbAnimationGraph_bd0560Entry* sentinel;  // 88
    std::uint8_t unk90[0x8];
    BShkbAnimationGraph_bd0560Entry* entries;   // 98
    std::uint8_t unkA0[0x48];
    BShkbAnimationGraph_bd0560String* strings;  // E8
    std::uint8_t unkF0[0x8];
    std::uint32_t stringCount;                  // F8
};

extern BShkbAnimationGraph_bd0560String g_unk_326fb40;

BShkbAnimationGraph_bd0560VariableSet* GetCurrentVariableSet_bdf360(void* graph);

// An animation graph, seen only through its graph data and its behaviour graph.
struct BShkbAnimationGraph_bd0560
{
    bool GetVariableString(BShkbAnimationGraph_bd0560String& out);

    std::uint8_t unk00[0x200];
    BShkbAnimationGraph_bd0560Data* graphData;  // 200
    void* behaviorGraph;                        // 208
};
