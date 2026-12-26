// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; uses Allocator3356368 from Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// Allocator3356368, g_allocator3356368: from Allocator3356368.h, labelled there
// 0x1446840 Derived_1446840::Derived_1446840
// Adapted bodies: none
#include "FreeFunction_1446840.h"

// Constructs the derived stream operation, initializing its intermediate base, buffers, and default status fields.
Derived_1446840::Derived_1446840(UniqueStream_1446840&& a_stream, const std::uint64_t& a_param) :
    MidBase_1446840(static_cast<UniqueStream_1446840&&>(a_stream), a_param),
    field68(0),
    flag70(false),
    flag71(false),
    flag72(false),
    field74(0u),
    buf78(),
    buf1038(),
    field2FF8(0),
    field3000(-1)
{
}
