// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESEffectShader_26cd30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x26ce10 TESEffectShader::EnvelopeAlpha26ce10
// CI hash: 0x26ce10 ?EnvelopeAlpha26ce10@TESEffectShader@@QEAAMMMM_NMMMMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_2_f2.cpp:7
// Adapted bodies: TESEffectShader::EnvelopeAlpha26ce10, from src/f4staging/f4blk_140310000_2_f2.cpp (0x140312360) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESEffectShader_26ce10.h"

// Returns the alpha at a time of the envelope: fade in, full, fade to the persistent ratio, and after a flagged end fade out to zero.
float TESEffectShader::EnvelopeAlpha26ce10(float a_p1, float a_p2, float a_p3, bool a_flag, float a_fadeInTime, float a_fadeOutTime, float a_fullTime, float a_fullRatio,
                                           float a_persistRatio, float a_scale)
{
    float value;
    if (a_flag && a_p3 > a_fadeInTime + a_fullTime) {
        value = 0.0f;
        if (a_fadeOutTime > value) {
            float rate = a_persistRatio != value ? a_persistRatio : a_fullRatio;
            rate /= a_fadeOutTime;
            rate = rate > a_scale ? rate : a_scale;
            const float faded = a_p1 - rate * a_p2;
            value = faded > value ? faded : value;
        }
    } else if (!(a_p3 >= a_fadeInTime)) {
        value = a_fullRatio;
        const float faded = (a_p2 / a_fadeInTime) * value + a_p1;
        value = faded < value ? faded : value;
    } else {
        a_p3 -= a_fadeInTime;
        if (!(a_p3 >= a_fullTime)) {
            value = a_fullRatio;
        } else {
            a_p3 -= a_fullTime;
            if (!(a_p3 >= a_fadeOutTime)) {
                const float faded = a_p1 - std::fabs(a_fullRatio - a_persistRatio) * (a_p2 / a_fadeOutTime);
                value = faded > a_persistRatio ? faded : a_persistRatio;
            } else {
                value = a_persistRatio;
            }
        }
    }
    return value;
}
