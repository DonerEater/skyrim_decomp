// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: the class follows the merged 0x120cf0 (thirdparty/scaleform/GFile_120cf0.h), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImplCore::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the table the constructor installs carries this class name
// unk0C: GUESS(low); not set by the constructor, although CommonLibSSE-NG gives it a value
#pragma once

#include <cstddef>
#include <cstdint>

// Declared again because the merged GFile_120cf0.h defines this constructor inline for its derived classes; here it is the compared function.
class GRefCountImplCore
{
public:
    GRefCountImplCore();           // compared: 0x120c80
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares GRefCountImplCore::_refCount volatile, starting at 1
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(offsetof(GRefCountImplCore, _refCount) == 0x08, "_refCount offset");
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");
