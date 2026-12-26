// Source exposure: mixed (the pinned image listing; through hkQsTransform.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Functionaa82c0, RotationTranslationaa82c0, RotationTranslationaa82c0::rotation, RotationTranslationaa82c0::translation, a_target, a_source: GUESS(low) STANDIN; the two members are named after the hkQsTransform members they are copied to
#pragma once

#include <intrin.h>

#include "hkQsTransform.h"

// A rotation followed by a translation, without a scale.
struct RotationTranslationaa82c0
{
    __m128 rotation;     // 00
    __m128 translation;  // 10
};
static_assert(sizeof(RotationTranslationaa82c0) == 0x20, "RotationTranslationaa82c0 size");

void Functionaa82c0(hkQsTransform& a_target, const RotationTranslationaa82c0& a_source);  // compared: 0xaa82c0
