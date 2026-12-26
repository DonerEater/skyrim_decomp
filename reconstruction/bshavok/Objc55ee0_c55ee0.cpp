// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc55ee0 Objc55ee0::operator=
// CI hash: 0xc55ee0 ??4Objc55ee0@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none.
#include "Objc55ee0_c55ee0.h"

// Copies the three vectors and returns this object.
Objc55ee0& Objc55ee0::operator=(const Objc55ee0& a_source)
{
    unk00 = a_source.unk00;
    unk10 = a_source.unk10;
    unk20 = a_source.unk20;
    return *this;
}
