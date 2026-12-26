// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses shared community-aligned handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71a600 Function71a600
#include "FreeFunction_71a600.h"

// Returns whether bit a_bit of a_flags is set.
static inline bool TestBit_71a600(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Releases markers on the primary and secondary handle-resolved references when the data handler and save state allow it.
void Function71a600(void* a_self, Context_71a600* a_ctx)
{
    if (g_dataHandler_71a600 == nullptr || CheckHandler_71a600(g_dataHandler_71a600)) {
        return;
    }

    BSPointerHandle<RefObj_71a600> handle;
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_71a600>> primary(
        GetHandle_71a600(a_self, handle));
    if (primary && a_ctx->idx2E4 >= 0) {
        ClearMarker_71a600(primary.get(), a_ctx->idx2E4, 0, 0, false);
        a_ctx->idx2E4 = -1;
    }

    const BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_71a600>> secondary(a_ctx->handle208);
    if (secondary && !TestBit_71a600(g_saveLoad_71a600->flags340, 1)) {
        ClearMarker_71a600(secondary.get(), a_ctx->idx2E8, 0, 0, false);
    }
}
