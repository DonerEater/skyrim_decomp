// Source exposure: mixed (this project's unit for 0xd701e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xd6fd00 NumberText_d6fd00::NumberText_d6fd00
#include "NumberText_d6fd00.h"

// The text is made from its end; so far there is only the null.
NumberText_d6fd00::NumberText_d6fd00(double a_value) :
    TextPartd6fef0(nullptr), kind(0), value(a_value), length(0)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
    unk00 = kPrecision;
}
