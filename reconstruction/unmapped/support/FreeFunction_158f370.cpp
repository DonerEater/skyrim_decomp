// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x158f370 LineBatch_158f370::LineBatch_158f370
// Adapted bodies: none.
#include "FreeFunction_158f370.h"

// Initializes a line batch with an owning reference and allocates its vertex, color, and flag buffers.
LineBatch_158f370::LineBatch_158f370(RefObj_158f370* a_owner)
    : count00(0)
    , vertices08(nullptr)
    , colors10(nullptr)
    , flags18(nullptr)
    , owner20(a_owner)
{
    vertices08 = new Vec3_158f370[0xFFFF];
    colors10 = new Color_158f370[0xFFFF];
    flags18 = static_cast<std::uint8_t*>(GetMemMgr_158f370()->Allocate(0xFFFF, 0, false));
}
