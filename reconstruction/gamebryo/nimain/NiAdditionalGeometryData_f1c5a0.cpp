// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: reconstruction from the pinned image listing; layout and stream reset follow the merged NiAdditionalGeometryData units at 0xf1d5e0 and 0xf1b910.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1c5a0 NiAdditionalGeometryData::ClearDataStream
// 0xf1c5e0 NiAdditionalGeometryData::Functionf1c5e0
// 0xf1c620 NiAdditionalGeometryData::Functionf1c620
// 0xf1d5c0 NiAGDDataStream::NiAGDDataStream
// CI hash: 0xf1d5c0 ??0NiAGDDataStream@@QEAA@XZ
// Adapted bodies: ClearDataStream follows gamebryo/nimain/NiAdditionalGeometryData_f1d5e0.h, the stream constructor gamebryo/nimain/NiAdditionalGeometryData_f1b910.h (both MIT)
#include "NiAdditionalGeometryData_f1c5a0.h"

// Resets one stream record except its first byte; false when there is no such stream.
bool NiAdditionalGeometryData::ClearDataStream(std::uint32_t a_index)
{
    if (a_index < numStreams && dataStreams) {
        NiAGDDataStream& stream = dataStreams[a_index];
        stream.unknown01 = 0;
        stream.unknown02 = 0;
        stream.unknown04 = 0;
        stream.unknown08 = 0;
        stream.unknown03 = 0;
        return true;
    }
    return false;
}

// Stores the kind that belongs to a flag in the first byte of a stream record; false when there is no such stream.
bool NiAdditionalGeometryData::Functionf1c5e0(std::uint32_t a_index, std::uint32_t a_flag)
{
    if (a_index < numStreams && dataStreams) {
        NiAGDDataStream& stream = dataStreams[a_index];
        const std::uint8_t kind = KindFromFlag(a_flag);
        // BUG: original leaves the lowest bit in place here, so a record that was static once keeps it
        stream.unknown00 &= ~kKindMask;
        stream.unknown00 |= kind;
        return true;
    }
    return false;
}

// Reports the flag that belongs to the kind in the first byte of a stream record; false when there is no such stream.
bool NiAdditionalGeometryData::Functionf1c620(std::uint32_t a_index, std::uint32_t& a_result) const
{
    if (a_index < numStreams && dataStreams) {
        // BUG: original masks off the lowest bit of the kind, so a record stored as kKindStatic reads back as kMutable
        a_result = FlagFromKind(dataStreams[a_index].unknown00 & kKindMask);
        return true;
    }
    return false;
}

// Starts empty and mutable.
NiAGDDataStream::NiAGDDataStream()
{
    unknown01 = 0;
    unknown02 = 0;
    unknown03 = 0;
    unknown04 = 0;
    unknown08 = 0;
    unknown00 = kKindMutable;
}
