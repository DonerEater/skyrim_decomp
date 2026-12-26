// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd04000 GMatrix2D::Functiond04000
// Adapted bodies: none
#include "GMatrix2D_d04000.h"

// Multiplies the point by the two by two part of the matrix and stores the result; the third column (the translation) is
// not added, so this suits a direction or a distance.
void GMatrix2D::Functiond04000(GPointF* a_result, const GPointF& a_vector) const
{
    a_result->x = data[0][0] * a_vector.x + data[0][1] * a_vector.y;
    a_result->y = data[1][0] * a_vector.x + data[1][1] * a_vector.y;
}
