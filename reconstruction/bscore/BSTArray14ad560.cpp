// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the 2013 map's symbol names, community headers and the anonymous sibling's array body through the included headers).
// Code origin: explicit instance of the adapted template in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ad560 BSTArray14ad560::AppendTo
// CI hash: 0x14ad560 ?AppendTo@?$BSTArray14ad560@UElement14ad560@@@@QEBA_NAEAV1@@Z
// Adapted bodies: AppendTo, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_f_f4_mbstarray.cpp:8 (CC0-1.0)
#include "BSTArray14ad560.h"

// Appends a scratch array of four-byte elements to another one.
template bool BSTArray14ad560<Element14ad560>::AppendTo(BSTArray14ad560<Element14ad560>& a_to) const;
