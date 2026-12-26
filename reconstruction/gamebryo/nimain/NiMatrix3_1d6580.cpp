// Source exposure: mixed (CommonLibSSE-NG source; the pinned image listing; community headers through the included header).
// Code origin: adapted from CommonLibSSE-NG and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d6580 NiMatrix3::operator*
// CI hash: 0x1d6580 ??DNiMatrix3@@QEBA?AU0@AEBU0@@Z
// Adapted bodies: NiMatrix3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT). The fork powerof3/CommonLibSSE@654e55f carries the same body (src/RE/N/NiMatrix3.cpp:240, GPL-3.0); nothing was taken from the fork.
#include "NiMatrix3_1d6580.h"

// Matrix product, worked out one column of the result at a time.
NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    result.entry[0][0] =
        entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
    result.entry[1][0] =
        entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
    result.entry[2][0] =
        entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
    result.entry[0][1] =
        entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
    result.entry[1][1] =
        entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
    result.entry[2][1] =
        entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
    result.entry[0][2] =
        entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
    result.entry[1][2] =
        entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
    result.entry[2][2] =
        entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
    return result;
}
