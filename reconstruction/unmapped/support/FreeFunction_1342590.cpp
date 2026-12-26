// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1342590 Function1342590
// Adapted bodies: none
#include "FreeFunction_1342590.h"

/// Create and initialize a DerivedObj_1342590 instance using the configured memory callback.
DerivedObj_1342590* Function1342590(
    const std::uint64_t* arg1,
    const std::uint16_t* arg2,
    const std::uint64_t* arg3,
    const std::uint64_t* arg4,
    void* arg5,
    InitHelper_1342590* helper,
    const std::uint8_t* arg7,
    const std::uint8_t* arg8)
{
    void* mem = g_allocFn_1342590(sizeof(DerivedObj_1342590));
    return new (mem) DerivedObj_1342590(*arg1, *arg2, *arg3, *arg4, arg5, helper, *arg7, *arg8);
}
