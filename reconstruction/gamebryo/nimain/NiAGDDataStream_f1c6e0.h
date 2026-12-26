// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; names from the merged unit for 0xf1b910).
// Code origin: the function body and the fields are the ones the merged reconstruction/gamebryo/nimain/NiAdditionalGeometryData_f1b910.h holds inline.
// Adapted bodies: NiAGDDataStream::LoadBinary, from reconstruction/gamebryo/nimain/NiAdditionalGeometryData_f1b910.h, with the reads written through NiStreamValue.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAGDDataStream, NiAGDDataStream::LoadBinary, unknown00, unknown01, unknown02, unknown03, unknown04, unknown08, a_stream: GUESS(low); names of the merged unit for 0xf1b910
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiStreamValue.h"

// Description of one stream of an additional geometry block. The merged header for 0xf1b910 defines LoadBinary inline
// for its caller; here it is declared only, because this unit holds its out-of-line copy.
struct NiAGDDataStream
{
    void LoadBinary(NiStream& a_stream);  // compared: 0xf1c6e0

    std::uint8_t  unknown00;  // 00
    std::uint8_t  unknown01;  // 01
    std::uint8_t  unknown02;  // 02
    std::uint8_t  unknown03;  // 03
    std::uint32_t unknown04;  // 04
    std::uint32_t unknown08;  // 08
};
static_assert(sizeof(NiAGDDataStream) == 0xC, "NiAGDDataStream size");
