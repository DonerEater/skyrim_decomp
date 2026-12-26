// Source exposure: mixed (CrashLogger PDB names in the included FreeFunction_13f2020.h; the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineText130c6e0.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; the function follows the merged unmapped/support/FreeFunction_13eacf0, the walk over the nodes follows the merged unmapped/support/FreeFunction_139e5c0.
// Adapted bodies: Function14493f0, from unmapped/support/FreeFunction_13eacf0.cpp; CollectChildren14493f0, from unmapped/support/FreeFunction_139e5c0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function14493f0, Convert14493f0, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message: GUESS(low)
// Record14493f0, unk000, unk008, unk0F0, Text14493f0: GUESS(low) STANDIN; the original names are unknown
// Nodes14493f0, Records14493f0, CollectChildren14493f0, a_root, a_path, a_nodes, result, child, item: GUESS(low)
// ConfigNode, childCount, children, Function13e6be0: GUESS(low) STANDIN; declared in the included FreeFunction_13f2020.h
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, ReportFailedArray13e9750, InlineText130c6e0, HookAllocator12655f0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../buffers/InlineText130c6e0.h"
#include "FreeFunction_13e9750.h"
#include "FreeFunction_13f2020.h"

// Only a tag: keeps the text types of this record apart from others of the same capacity.
struct Text14493f0;

// The record one array item is converted to.
struct Record14493f0
{
    // Starts with the number at zero and both texts empty.
    Record14493f0() : unk000(0) {}

    std::uint64_t unk000;                          // 000
    InlineText130c6e0<0xc7, Text14493f0> unk008;   // 008
    InlineText130c6e0<0x7ff, Text14493f0> unk0F0;  // 0F0
};
static_assert(offsetof(Record14493f0, unk0F0) == 0xF0, "Record14493f0::unk0F0 offset");
static_assert(sizeof(Record14493f0) == 0x910, "Record14493f0 size");

// The nodes of a list and the records they are converted to.
using Nodes14493f0 = std::vector<const ConfigNode*, HookAllocator12655f0<const ConfigNode*>>;
using Records14493f0 = std::vector<Record14493f0, HookAllocator12655f0<Record14493f0>>;

using Convert14493f0 = void (*)(const ConfigNode* a_item, Record14493f0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Collects the children of the list node at a path. Returns 0 on success, else an error code.
inline int CollectChildren14493f0(const ConfigNode* a_root, const char* a_path, Nodes14493f0& a_nodes)
{
    a_nodes.clear();

    const ConfigNode* node;
    const int result = Function13e6be0(a_root, a_path, &node, 2);
    if (result == 0) {
        const ConfigNode* child = node->children;
        a_nodes.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child) {
            const ConfigNode* const item = child;
            a_nodes.push_back(item);
        }
    }
    return result;
}

bool Function14493f0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert14493f0 a_convert, Records14493f0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x14493f0
