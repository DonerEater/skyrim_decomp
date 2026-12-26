// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxBoundObject, Release, unk10, owner: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

class GFxBoundObject : public GRefCountImplCore
{
public:
    void Release();

    std::uint8_t        unk10[0x18];  // 10
    GPtr<GRefCountImpl> owner;        // 28
};
