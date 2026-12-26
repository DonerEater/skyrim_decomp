// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f56d0 Function5f56d0
// Adapted bodies: none
#include "FreeFunction_5f56d0.h"

/// Check system availability, submit a callback-backed request to the manager, report success or failure, and return the resulting handle.
std::int64_t Function5f56d0(
    Self_5f56d0* self,
    std::uint32_t arg1,
    const NameWrap_5f56d0* nameWrap,
    void* arg3)
{
    const char* name = nameWrap->str18 ? nameWrap->str18 : g_emptyStr_5f56d0;
    if (!GetSysUtil_5f56d0()->flag11F) {
        OnError_5f56d0(self, arg1, name, 0x30u);
        return -1;
    }

    const std::int64_t handle =
        g_mgr_5f56d0->Submit(arg3, g_emptyStr_5f56d0, &Callback_5f56d0).id00;
    if (handle != -1) {
        OnSuccess_5f56d0(&self->sub08, arg1, name, handle);
    } else {
        OnError_5f56d0(self, arg1, name, 2u);
    }
    return handle;
}
