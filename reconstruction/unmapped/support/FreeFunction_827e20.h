// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function827e20, DefaultManager_827e20, Target_827e20, CheckTarget_827e20, ResolveNode_827e20, ApplyResult_827e20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_827e20;

struct DefaultManager_827e20 {
    DefaultManager_827e20();
    ~DefaultManager_827e20();

    std::uint8_t prefixData[0xD8];   // 000
    void* entry;                     // 0D8
    std::uint8_t middleData[0xAF7];  // 0E0
    bool initialized;                // BD7
};
static_assert(offsetof(DefaultManager_827e20, entry) == 0xD8, "entry offset");
static_assert(offsetof(DefaultManager_827e20, initialized) == 0xBD7, "initialized offset");

bool CheckTarget_827e20(Target_827e20* a_target, void* a_entry);
void* ResolveNode_827e20(Target_827e20* a_target, std::uint32_t a_kind, void* a_arg1, void* a_arg2);
bool ApplyResult_827e20(Target_827e20* a_target, void* a_node, void* a_entry);
bool Function827e20(Target_827e20* a_target, void* a_arg);
