// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfb2c0 Functioncfb2c0
// CI hash: 0xcfb2c0 ?Functioncfb2c0@@YAXPEAUObject_cfb2c0@@III_NM@Z
// Adapted bodies: none
#include "FreeFunction_cfb2c0.h"

// Stores the given values and empties the text.
void Functioncfb2c0(Object_cfb2c0* a_object, std::uint32_t a_unk20, std::uint32_t a_unk28, std::uint32_t a_unk2C,
    bool a_unk30, float a_unk34)
{
    a_object->unk30 = a_unk30;
    a_object->unk34 = a_unk34;
    a_object->unk20 = a_unk20;
    a_object->unk28 = a_unk28;
    a_object->unk2C = a_unk2C;
    a_object->text.Copy(GetEmptyString_17eed0());
}
