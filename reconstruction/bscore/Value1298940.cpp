// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: the array is the one of BSTArray_52e550.h, whose origin lines say what is adapted in it; the element type is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1298940 BSTArray_52e550<Value1298940>::AppendTo
// CI hash: 0x1298940 ?AppendTo@?$BSTArray_52e550@UValue1298940@@@@QEBA_NAEAV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:98 BSTArray::Add, BSTArray::ConstructItems (CC0-1.0)
// Adapted bodies: none in this file; the included BSTArray_52e550.h has the function, and says which parts of it come from the cited sibling
#include "Value1298940.h"

// Adds every value of one array to the end of another.
template bool BSTArray_52e550<Value1298940>::AppendTo(BSTArray_52e550<Value1298940>&) const;
