// Source exposure: mixed (CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the base, the weak reference and the heap are those of the merged unit thirdparty/scaleform/GASMovieClipObject_d5b1e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8e120 ASObjectd8e120::~ASObjectd8e120
// Adapted bodies: none; the compared destructor has an empty body
#include "ASObjectd8e120.h"

// The members do the work: the block is freed, then the weak reference is given up. The script object goes last.
ASObjectd8e120::~ASObjectd8e120() {}
