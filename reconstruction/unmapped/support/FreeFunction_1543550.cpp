// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1543550 Function1543550
// Adapted bodies: none
// Function1543550, SetStateA_1543550, SetStateB_1543550, SetStateC_1543550, Device_1543550, Renderer_1543550, g_dirtyA_1543550, g_dirtyB_1543550, g_stateA_1543550, g_stateB_1543550, g_stateC_1543550, g_baseIndex_1543550, g_renderer_1543550, Draw_1543550: GUESS(low) STANDIN
#include "FreeFunction_1543550.h"

// Updates g_stateA_1543550 and marks g_dirtyA_1543550 when the state changes.
static inline void SetStateA_1543550(std::uint32_t value) {
    if (g_stateA_1543550 != value) {
        g_dirtyA_1543550 |= 0x80u;
        g_stateA_1543550 = value;
    }
}

// Updates g_stateB_1543550 and marks g_dirtyB_1543550 when the state changes.
static inline void SetStateB_1543550(std::uint32_t value) {
    if (g_stateB_1543550 != value) {
        g_dirtyB_1543550 |= 1u;
        g_stateB_1543550 = value;
    }
}

// Updates g_stateC_1543550 and marks g_dirtyB_1543550 when the state changes.
static inline void SetStateC_1543550(std::uint32_t value) {
    if (g_stateC_1543550 != value) {
        g_dirtyB_1543550 |= 1u;
        g_stateC_1543550 = value;
    }
}

// Configures render states around Draw_1543550 when device->enabled is set, returning mode or fallback otherwise.
std::uint32_t Function1543550(const Device_1543550* device, std::uint32_t fallback, std::uint32_t mode) {
    if (!device->enabled) {
        return fallback;
    }

    SetStateA_1543550(4u);
    SetStateB_1543550(0u);
    SetStateC_1543550(1u);
    Draw_1543550(g_renderer_1543550, 0x22u, static_cast<std::uint32_t>(g_baseIndex_1543550) + 0x2Eu, mode, 0u);
    SetStateB_1543550(0u);
    SetStateC_1543550(3u);
    SetStateA_1543550(0u);
    return mode;
}
