// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; names from the merged unit for 0xf1b910).
// Code origin: the function body is the one the merged reconstruction/gamebryo/nimain/NiAdditionalGeometryData_f1b910.h holds inline.
// Adapted bodies: NiAGDDataStream::LoadBinary, from reconstruction/gamebryo/nimain/NiAdditionalGeometryData_f1b910.h, with the reads written through NiStreamValue.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1c6e0 NiAGDDataStream::LoadBinary
// CI hash: 0xf1c6e0 ?LoadBinary@NiAGDDataStream@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiAGDDataStream_f1c6e0.h"

// Loads the description in file order. Three fields are stored as 32 bits in the file and kept as bytes; one more
// 32-bit value is read and dropped.
void NiAGDDataStream::LoadBinary(NiStream& a_stream)
{
    std::uint32_t value;
    NiStreamValue::Read(a_stream.iStr, value);
    unknown01 = static_cast<std::uint8_t>(value);
    NiStreamValue::Read(a_stream.iStr, value);
    unknown02 = static_cast<std::uint8_t>(value);
    NiStreamValue::Read(a_stream.iStr, unknown04);
    NiStreamValue::Read(a_stream.iStr, value);
    unknown03 = static_cast<std::uint8_t>(value);
    NiStreamValue::Read(a_stream.iStr, value);
    NiStreamValue::Read(a_stream.iStr, unknown08);
    NiStreamValue::Read(a_stream.iStr, unknown00);
}
