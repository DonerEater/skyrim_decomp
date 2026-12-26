// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x257ee0 Owner257ee0::Function257ee0
// CI hash: 0x257ee0 ?Function257ee0@Owner257ee0@@QEAAXM@Z
#include "Owner257ee0.h"

// Sets the value, kept between -100 and 100.
void Owner257ee0::Function257ee0(float a_value)
{
    unk2C = Larger257ee0(Smaller257ee0(a_value, 100.0F), -100.0F);
}
