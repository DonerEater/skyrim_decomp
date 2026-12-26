// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, order and calls corrected to the pinned image listing. The array comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:580
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfe0b60 BSPSysArrayEmitter::CopyMembers
// Adapted bodies: BSPSysArrayEmitter::CopyMembers, from the cited sibling file (CC0-1.0)
#include "BSPSysArrayEmitter_fe0b60.h"

// Copies the settings and the list of emitter objects to a_dest.
void BSPSysArrayEmitter::CopyMembers(BSPSysArrayEmitter* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysVolumeEmitter::CopyMembers(a_dest, a_cloning);

    std::uint32_t i = emitterObjects.size;
    if (i != 0) {
        a_dest->emitterObjects.SetSize(i);
        while (i--) {
            a_dest->emitterObjects.SetAt(i, emitterObjects.base[i]);
        }
    }
}
