// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12ccb50, StrRef_12ccb50, Entry_12ccb50, Node_12ccb50, NodeVec_12ccb50, Target_12ccb50, Context_12ccb50, g_entries_12ccb50, LookupTarget_12ccb50, ProcessEntry_12ccb50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrRef_12ccb50
{
    inline const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data != nullptr ? data : "";
    }

    const char*   data;
    std::uint64_t unk08;
};
static_assert(sizeof(StrRef_12ccb50) == 0x10, "StrRef_12ccb50 size");

struct Node_12ccb50
{
    StrRef_12ccb50 name;
    std::uint64_t  unk10;
    Node_12ccb50*  next;
};
static_assert(offsetof(Node_12ccb50, next) == 0x18, "Node_12ccb50::next offset");

struct NodeVec_12ccb50
{
    void EmplaceRealloc(Node_12ccb50** where, Node_12ccb50* const* value);

    inline void PushBack(Node_12ccb50* const& value)
    {
        if (end != last) {
            *last = value;
            ++last;
        } else {
            EmplaceRealloc(last, &value);
        }
    }

    Node_12ccb50** first;
    Node_12ccb50** last;
    Node_12ccb50** end;
};

struct Target_12ccb50
{
    std::uint8_t    unk00[0x28];
    NodeVec_12ccb50 nodes;
    std::uint64_t   unk40;
};
static_assert(offsetof(Target_12ccb50, nodes) == 0x28, "Target_12ccb50::nodes offset");
static_assert(offsetof(Target_12ccb50, unk40) == 0x40, "Target_12ccb50::unk40 offset");

struct Context_12ccb50
{
    std::uint8_t  unk00[0x28];
    Node_12ccb50* head;
    void*         lookupArg;
};
static_assert(offsetof(Context_12ccb50, head) == 0x28, "Context_12ccb50::head offset");
static_assert(offsetof(Context_12ccb50, lookupArg) == 0x30, "Context_12ccb50::lookupArg offset");

struct Entry_12ccb50
{
    StrRef_12ccb50 nameA;
    StrRef_12ccb50 nameB;
};
static_assert(sizeof(Entry_12ccb50) == 0x20, "Entry_12ccb50 size");

extern const Entry_12ccb50 g_entries_12ccb50[41];

Target_12ccb50* LookupTarget_12ccb50(const char* name, void* lookupArg);

// Links matching list nodes from ctx into each resolved global entry target whose slot flag is zero.
void Function12ccb50(Context_12ccb50* ctx);  // compared: 0x12ccb50
