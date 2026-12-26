// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; sibling sources; through BSMultiBoundAABB_fce760.h, CrashLogger PDB names and sibling symbol-file names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// Adapted bodies: BSMultiBoundOBB::WithinFrustum, with its flatness test in HasNoHeight, from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_d_o2.cpp:64
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_c_o2.cpp:90 (the same test of the height in the WithinFrustum of the unturned box)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::WithinFrustum: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSMultiBoundOBB::rotation, BSMultiBoundOBB::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess: the flag tells that the box needs no turning
// Functionfcf840, HasNoHeight, kOutside, a_planes, a_vertices, corners, flat, firstCorner, cornerStep, visible, planeBit, plane, allOutside, corner, heightBits: GUESS(low)
#pragma once

#include <cstring>

#include "BSMultiBoundAABB_fce760.h"

// A box that can be turned.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    bool WithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 29, compared: 0xfd02b0

    void Functionfcf840(NiPoint3* a_vertices) const;  // callee at 0xfcf840, declared only; works out the eight corners

    // Tells whether the box is flat. As in both cited sibling bodies, the stored bits of the height are tested, so a negative zero does not count.
    bool HasNoHeight() const
    {
        std::uint32_t heightBits;
        std::memcpy(&heightBits, &size.z, sizeof(heightBits));
        return heightBits == 0;
    }

    static constexpr std::int32_t kOutside = 2;  // what NiPlane::WhichSide answers for a point behind the plane

    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(offsetof(BSMultiBoundOBB, unk64) == 0x64, "BSMultiBoundOBB::unk64 offset");
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
