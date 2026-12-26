// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb31c20 saveCstring
// CI hash: 0xb31c20 ?saveCstring@@YA?AW4hkResult@@PEBDHAEAVhkOArchive@@AEAU?$hkArray@UhkObjectCopierFixup@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_b_o2.cpp:126 saveCstring (CC0-1.0)
// Adapted bodies: saveCstring
// writer, fixup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkObjectCopierFixup_b31c20.h"

#include "hkArrayOps.h"

// Writes a text behind the object and notes where the object's pointer to it has to lead.
hkResult saveCstring(const char* a_text, int a_memberOffset, hkOArchive& a_archive, hkArray<hkObjectCopierFixup>& a_fixups)
{
    objectCopierPadUp(a_archive.getStreamWriter(), 2);
    hkStreamWriter* const writer = a_archive.getStreamWriter();
    hkObjectCopierFixup   fixup;
    fixup.m_fromOffset = a_memberOffset;
    fixup.m_toOffset = writer->tell();
    hkArrayOps::PushBack(a_fixups, fixup);
    a_archive.writeRaw(a_text, hkString::strLen(a_text) + 1);
    return HK_SUCCESS;
}
