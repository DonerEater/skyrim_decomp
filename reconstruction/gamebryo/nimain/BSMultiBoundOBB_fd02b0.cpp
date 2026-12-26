// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; sibling sources; through BSMultiBoundAABB_fce760.h, CrashLogger PDB names and sibling symbol-file names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfd02b0 BSMultiBoundOBB::WithinFrustum
// Adapted bodies: BSMultiBoundOBB::WithinFrustum from the sibling file below (CC0-1.0). Change: a box whose flag is set is handled by the base function.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_d_o2.cpp:64
#include "BSMultiBoundOBB_fd02b0.h"

// Tells whether some part of the box may lie inside the frustum: no active plane has all corners on its outer side.
bool BSMultiBoundOBB::WithinFrustum(const NiFrustumPlanes& a_planes) const
{
    if (unk64) {
        return BSMultiBoundAABB::WithinFrustum(a_planes);
    } else {
        NiPoint3 corners[8];
        Functionfcf840(corners);

        // A box without height needs only every second corner.
        const bool flat = HasNoHeight();
        const int  firstCorner = flat ? 1 : 0;
        const int  cornerStep = flat ? 2 : 1;

        bool          visible = true;
        std::uint32_t planeBit = 1;
        for (int plane = 0; plane < 6 && visible; ++plane, planeBit <<= 1) {
            if (a_planes.activePlanes & planeBit) {
                bool allOutside = true;
                for (int corner = firstCorner; corner < 8 && allOutside; corner += cornerStep) {
                    allOutside = a_planes.cullingPlanes[plane].WhichSide(corners[corner]) == kOutside;
                }
                visible = !allOutside;
            }
        }
        return visible;
    }
}
