// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158e040 BSSubIndexTriShape_158e040::SetSubSegment
// CI hash: 0x158e040 ?SetSubSegment@BSSubIndexTriShape_158e040@@QEAAXIIII@Z
// Adapted bodies: none
#include "BSSubIndexTriShape_158e040.h"

// Sets the range and the value of one segment and marks it with both of its flags.
void BSSubIndexTriShape_158e040::SetSubSegment(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_value)
{
    Functionff6680(a_index, a_first, a_second);
    values[a_index] = a_value;
    reinterpret_cast<SubSegmentFlags158e040*>(subSegments)[a_index].unk08 = 1;
    reinterpret_cast<SubSegmentFlags158e040*>(subSegments)[a_index].unk10 = 1;
}
