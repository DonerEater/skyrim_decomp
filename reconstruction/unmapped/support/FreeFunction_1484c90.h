// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1484c90 Function1484c90
// Adapted bodies: none
// Function1484c90, BaseVtable_1484c90, Base_1484c90, g_val0_1484c90, g_val1_1484c90, Helper_12ed8d0, Helper_12ed7e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BaseVtable_1484c90
{
    void* slots[6];
    bool (*is_override)(void* base);
};

struct Base_1484c90
{
    BaseVtable_1484c90* vtable;
};

extern float g_val0_1484c90;
extern float g_val1_1484c90;
extern bool Helper_12ed8d0(void* sub);
extern float Helper_12ed7e0(void* sub);

float Function1484c90(std::uint8_t* self);
