// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the arrays and their destructor come from the merged bscore/BSTSmallArray_19aa30.h, and the shape of the owner follows bscore/Owner661010 (0x661010) of pull request 4298 at cd256d2f7d, same contributor, MIT.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x660ef0 Owner660ef0::~Owner660ef0
// CI hash: 0x660ef0 ??1Owner660ef0@@QEAA@XZ
// Adapted bodies: Owner660ef0::~Owner660ef0, from Owner661010::~Owner661010 in bscore/Owner661010.cpp (pull request 4298 at cd256d2f7d, same contributor, MIT)
#include "Owner660ef0.h"

// Destroys the elements of the second array, then those of the first, and gives any heap storage back.
Owner660ef0::~Owner660ef0()
{
}
