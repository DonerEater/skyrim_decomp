// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GMatrix2D, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Append: GUESS(low)
#pragma once

// Two rows of three values: a linear part of two columns and the offset in the third.
class GMatrix2D
{
public:
    GMatrix2D& Append(const GMatrix2D& a_matrix);  // compared: 0xd034f0

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");
