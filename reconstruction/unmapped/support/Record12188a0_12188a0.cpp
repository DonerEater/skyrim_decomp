// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x1218990 (reconstruction/unmapped/support/FreeFunction_1218990.cpp).
// 0x12188a0 Record12188a0::Record12188a0
// CI hash: 0x12188a0 ??0Record12188a0@@QEAA@AEBU0@@Z
// Adapted bodies: the copy of the tag, the three words and the payload, from reconstruction/unmapped/support/FreeFunction_1218990.cpp.
#include "Record12188a0_12188a0.h"

// Copies the tag and the three words, then copies the triples over the zeroed ones.
Record12188a0::Record12188a0(const Record12188a0& a_other) :
    tag(a_other.tag),
    first(a_other.first),
    second(a_other.second),
    third(a_other.third)
{
    memcpy_s(triples, sizeof(triples), a_other.triples, sizeof(a_other.triples));
}
