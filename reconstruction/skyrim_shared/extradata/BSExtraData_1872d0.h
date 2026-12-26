// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData: EXE_RTTI
// a_rhs, BSExtraData::next, GetType, IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// One piece of additional data of a form or a reference; the pieces form a list.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");
