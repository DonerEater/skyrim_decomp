// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBaseObject: declared and labelled in the included header
// Obj3fdbf0, unk08, isOpen: GUESS(low) STANDIN; the function stores only the table of the base
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class Obj3fdbf0 : public hkBaseObject
{
public:
    ~Obj3fdbf0() override;  // compared: 0x3fdbf0

    std::uint8_t unk08[0xC];  // 08
    bool         isOpen;      // 14
};
static_assert(offsetof(Obj3fdbf0, isOpen) == 0x14, "Obj3fdbf0::isOpen offset");
