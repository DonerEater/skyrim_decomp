// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1543550 Function1543550
// Adapted bodies: none
// Function1543550, Device_1543550, Renderer_1543550, g_dirtyA_1543550, g_dirtyB_1543550, g_stateA_1543550, g_stateB_1543550, g_stateC_1543550, g_baseIndex_1543550, g_renderer_1543550, Draw_1543550: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Device_1543550 {
    std::uint8_t unk00[0x20];
    bool enabled;
};

struct Renderer_1543550 {
    std::uint8_t unk00;
};

extern std::uint32_t g_dirtyA_1543550;
extern std::uint32_t g_dirtyB_1543550;
extern std::uint32_t g_stateA_1543550;
extern std::uint32_t g_stateB_1543550;
extern std::uint32_t g_stateC_1543550;
extern std::uint8_t g_baseIndex_1543550;
extern Renderer_1543550* g_renderer_1543550;

void Draw_1543550(Renderer_1543550* renderer, std::uint32_t passId, std::uint32_t slotIndex, std::uint32_t mode, std::uint64_t reserved);

std::uint32_t Function1543550(const Device_1543550* device, std::uint32_t fallback, std::uint32_t mode);
