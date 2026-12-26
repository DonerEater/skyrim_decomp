// Source exposure: mixed (CrashLogger PDB names; community declarations; F3 sibling, only as the resemblance named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x7ef890 HitData::HitData
// CI hash: 0x7ef890 ??0HitData@@QEAA@AEBV0@@Z
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it
#include "HitData_7ef890.h"

// A copy that shares the attack data through its reference count.
HitData::HitData(const HitData& a_other)
{
    *this = a_other;
}
