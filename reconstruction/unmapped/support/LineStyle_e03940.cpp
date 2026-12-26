// Source exposure: mixed (this project's unit for 0xe03c90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe03940 LineStyle_e03940::LineStyle_e03940
// CI hash: 0xe03940 ??0LineStyle_e03940@@QEAA@AEBV0@@Z
#include "LineStyle_e03940.h"

// Starts without a fill and assigns the other style.
LineStyle_e03940::LineStyle_e03940(const LineStyle_e03940& a_other) : fill(nullptr)
{
    *this = a_other;
}
