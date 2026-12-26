// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12478d0 Polyline12478d0::Draw
// CI hash: 0x12478d0 ?Draw@Polyline12478d0@@QEBAXPEAX0@Z
// 0x1247fa0 Polyline1247fa0::Draw
// CI hash: 0x1247fa0 ?Draw@Polyline1247fa0@@QEBAXPEAX0@Z
// Adapted bodies: none
#include "Polyline12478d0.h"

// Handles each line between two neighbouring points.
// BUG: original does not test for a list without points; the limit is then the highest unsigned number.
void Polyline12478d0::Draw(void* a_target, void* a_argument) const
{
    for (std::uint32_t i = 0; i < points.size - 1; i++) {
        Callee1573290(a_target, points[i], points[i + 1], a_argument);
    }
}

// Handles each line between two neighbouring points.
// BUG: original does not test for a list without points; the limit is then the highest unsigned number.
void Polyline1247fa0::Draw(void* a_target, void* a_argument) const
{
    for (std::uint32_t i = 0; i < points.size - 1; i++) {
        Callee1573290(a_target, points[i], points[i + 1], a_argument);
    }
}
