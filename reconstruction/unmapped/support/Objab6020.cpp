// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab6020 Objab6020::Objab6020
// CI hash: 0xab6020 ??0Objab6020@@QEAA@H@Z
// Adapted bodies: none.
#include "Objab6020.h"

// Stores the value twice and starts with a null pointer and an empty array.
Objab6020::Objab6020(std::int32_t a_value)
{
    unk08 = nullptr;
    unk00 = unk04 = a_value;
}
