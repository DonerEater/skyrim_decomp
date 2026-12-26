// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SwapRotationTrack, a_mask, a_lastPoint, a_format, a_data, i: GUESS(low); that the handlers swap bytes is a guess
// g_alignments1a15d80, g_sizes1a15d98: from unmapped/support/FreeFunction_c4e150.h, labelled there
// Functionc50260: from unmapped/support/FreeFunction_c50260.h, labelled there
#pragma once

#include <cstdint>

// guess: swaps the byte order of the packed rotations of one track, in place. a_data is first aligned for the format and
// at the end moved past them. A track that moves has a_lastPoint + 1 rotations, one that stands still has one.
void SwapRotationTrack(std::uint8_t a_mask, std::int32_t a_lastPoint, std::int32_t a_format, std::uint8_t*& a_data);  // compared: 0xc50820
