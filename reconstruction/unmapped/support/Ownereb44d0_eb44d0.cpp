// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; BSSimpleList_1c7780.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_a_o2.cpp:35
// Adapted bodies: Functioneb44d0, from src/f4staging/f4blk_141b50000_a_o2.cpp (0x141b5a110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownereb44d0_eb44d0.h.
// 0xeb44d0 Ownereb44d0::Functioneb44d0
// CI hash: 0xeb44d0 ?Functioneb44d0@Ownereb44d0@@SAX_NPEBD1I@Z
#include "Ownereb44d0_eb44d0.h"

#include <cstring>

// Records the flag, copies the archive list into the game heap (an empty string when it is null), copies the master
// file path (empty when it is null) and records the buffer size.
void Ownereb44d0::Functioneb44d0(bool a_useArchives, const char* a_masterFile, const char* a_archiveList, std::uint32_t a_bufferSize)
{
    g_useArchives20ce981 = a_useArchives;

    if (a_archiveList) {
        std::size_t length = std::strlen(a_archiveList) + 1;
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        g_archiveList33017e0 = static_cast<char*>(MemMgrAlloc_cde250(MemMgrInst_369a810, length, 0u, false));
        strcpy_s(g_archiveList33017e0, length, a_archiveList);
    } else {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        g_archiveList33017e0 = static_cast<char*>(MemMgrAlloc_cde250(MemMgrInst_369a810, 0, 0u, false));
        // NOTE: original writes the terminator into a zero-byte allocation.
        g_archiveList33017e0[0] = 0;
    }

    if (a_masterFile) {
        strcpy_s(g_masterFile33016d0, sizeof(g_masterFile33016d0), a_masterFile);
    } else {
        // literal: OBSERVED; empty string
        strcpy_s(g_masterFile33016d0, sizeof(g_masterFile33016d0), "");
    }
    g_bufferSize33017d4 = a_bufferSize;
}
