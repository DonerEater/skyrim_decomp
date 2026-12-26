// Source exposure: mixed (CommonLibSSE-NG source; the pinned image listing; community headers).
// Code origin: adapted from CommonLibSSE-NG and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*, a_rhs, result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

// A row-major 3x3 matrix.
// RULE-EXCEPTION: R1, the merged headers have the product inline or not at all; here it is the compared function.
struct NiMatrix3
{
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;  // compared: 0x1d6580

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
