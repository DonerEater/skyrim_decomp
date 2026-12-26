// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1185370 Obj1185370::GetInfo
// Adapted bodies: none
#include "Obj1185370.h"

// Describes the data of the object.
void Obj1185370::GetInfo(Info1185370& a_info) const
{
    a_info.unk00 = unk10;
    a_info.unk08 = 0;
    a_info.size = size <= kHeaderSize ? 0 : size;
    a_info.isValid = true;
}
