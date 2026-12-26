// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145f4d0 Function145f4d0
// CI hash: 0x145f4d0 ?Function145f4d0@@YAPEAVTask145f4d0@@AEBV?$shared_ptr@UService145f4d0@@@std@@AEBUBytes145f4d0@@AEB_NAEAUSettings145f4d0@@AEAUCallback145f4d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_145f4d0.h"

// Makes a task from the arguments of its constructor.
Task145f4d0* Function145f4d0(const std::shared_ptr<Service145f4d0>& a_service, const Bytes145f4d0& a_bytes, const bool& a_flag,
    Settings145f4d0& a_settings, Callback145f4d0& a_callback)
{
    return new (g_allocator3356368.acquire(sizeof(Task145f4d0))) Task145f4d0(a_service, a_bytes, a_flag, a_settings, a_callback);
}
