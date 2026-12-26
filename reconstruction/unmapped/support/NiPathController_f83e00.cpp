// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/NiPathController_f83060.h and unmapped/support/PathVector_f66680.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf83e00 NiPathController_f83e00::Functionf83e00
// CI hash: 0xf83e00 ?Functionf83e00@NiPathController_f83e00@@QEAAXMAEAI0AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_1_f2.cpp:7
// Adapted bodies: NiPathController_f83e00::Functionf83e00, from src/f4staging/f4blk_141c40000_1_f2.cpp (0x141c41e90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPathController_f83e00.h"

// Finds the two keys around a fraction of the path's length and the parameter between them: a zero fraction gives keys
// 0 and 1 and a fraction of one gives the last two keys; other fractions are wrapped, then the parameter is refined by
// at most kMaxSteps steps that divide the length error by the size of the derivative, stopping once the error is within
// kTolerance.
void NiPathController_f83e00::Functionf83e00(float fraction, std::uint32_t& first, std::uint32_t& second, float& position)
{
    std::uint32_t count = pathData._ptr ? pathData._ptr->keyCount : 0;
    if (fraction == 0.0f) {
        first = 0;
        second = 1;
        position = 0.0f;
        return;
    }
    if (fraction < 0.0f) {
        fraction = fmodf(fraction, 1.0f) + 1.0f;
    }
    if (fraction == 1.0f) {
        first = count - 2;
        second = count - 1;
        position = 1.0f;
        return;
    }
    if (fraction > 1.0f) {
        fraction = fmodf(fraction, 1.0f);
    }
    float distance = fraction * totalLength;
    float localDistance = 0.0f, t = 0.0f;
    std::uint32_t start = 0, end = 1;
    for (; start < count - 1; ++start, ++end) {
        if (distance <= partialLength[end]) {
            localDistance = distance - partialLength[start];
            t = localDistance / (partialLength[end] - partialLength[start]);
            break;
        }
    }
    for (int i = 0; i < kMaxSteps; ++i) {
        float error = Functionf84370(start, end, t) - localDistance;
        if (fabsf(error) <= kTolerance) {
            break;
        }
        NiPosData* data = pathData._ptr;
        std::uint8_t* keys;
        int type;
        std::uint8_t stride;
        if (data) {
            type = data->type;
            stride = data->stride;
            keys = data->keys;
        } else {
            type = 0;
            keys = 0;
            stride = 0;
        }
        PathVector_f66680 derivative;
        g_table_331e190[type](t, keys + start * stride, keys + end * stride, derivative);
        t -= error / sqrtf(derivative.x * derivative.x + derivative.y * derivative.y + derivative.z * derivative.z);
    }
    first = start;
    second = end;
    position = t;
}
