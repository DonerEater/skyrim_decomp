// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the headers it includes).
// Code origin: original reconstruction from the pinned image listing; the class follows CommonLibSSE-NG.
// hkpMoppCode: EXE_RTTI
// hkpMoppCode::CodeInfo, offset, info, data, buildType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveMoppCode10949f0, a_code, size: GUESS(low); the class is told by the table that the loading function at 0x1094b10 installs
#pragma once

#include <cstdint>

#include "bssystem/NiStream_ee3980.h"
#include "hkReferencedObject.h"
#include "hkVector4_b06940.h"

// A bounding volume tree written as a small program.
class hkpMoppCode : public hkReferencedObject
{
public:
    struct CodeInfo
    {
        hkVector4 offset;  // 00
    };

    CodeInfo info;               // 10
    hkArray<std::uint8_t> data;  // 20
    hkEnum8 buildType;           // 30
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

std::uint32_t SaveMoppCode10949f0(NiStream& a_stream, const hkpMoppCode* a_code);  // compared: 0x10949f0
