// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted3351410, Counted3351400, Counted33513f8, Counted33513f0: GUESS(low); a counted class, named after its counter
// Counted3351408: GUESS(low); a counted class, named after its counter
#pragma once

#include "InstanceCounted.h"

// The counted classes this source file uses, in the order of its copies: each one gives the file a copy of that
// counter's start-up function.
// Each class counts its objects in and out. The compared destructors that take one from the counter:
//   Counted3351410: destructor at 0x1461a60 (InstanceCounted_1461a60.cpp)
//   Counted3351400: destructor at 0x1346490 (InstanceCounted_1346490.cpp)
//   Counted33513f8: destructor at 0x1303dd0 (InstanceCounted_1303dd0.cpp)
//   Counted33513f0: destructor at 0x1303df0 (InstanceCounted_1303df0.cpp)
//   Counted3351408: destructor at 0x1386850 (InstanceCounted_1386850.cpp)
#include "Counted3351410.h"
#include "Counted3351400.h"
#include "Counted33513f8.h"
#include "Counted33513f0.h"
#include "Counted3351408.h"
