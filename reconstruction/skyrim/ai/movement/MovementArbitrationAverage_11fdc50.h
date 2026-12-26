// Source exposure: mixed (the sibling decompilation momusdigital/f4_decomp@ac7151ed; the image's run-time type information; MovementArbitrationMaxWeightParameters_11fdd50.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:10 (0x142519010)
// 0x11fdc50 MovementArbitrationAverage<float>::Arbitrate
// Adapted bodies: Arbitrate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:10 (0x142519010), CC0-1.0.
// MovementArbitrationAverage: EXE_RTTI
// weight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_source, a_result, averaged, entry, found, totalWeight: GUESS(low)
// MovementArbitrationScheme, MovementArbitrationSource, MovementArbitrationEntry, value, GetFirst, GetNext, Arbitrate: from MovementArbitrationMaxWeightParameters_11fdd50.h, labelled there
#pragma once

#include "MovementArbitrationMaxWeightParameters_11fdd50.h"

// Averages the values of a source by their weights.
template <class T>
class MovementArbitrationAverage : public MovementArbitrationScheme<T>
{
public:
    bool Arbitrate(MovementArbitrationSource<T>& a_source, T& a_result) override;  // 01; compared: 0x11fdc50
};
