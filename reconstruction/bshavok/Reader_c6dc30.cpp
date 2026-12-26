// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6dc30 Reader::Reader
// CI hash: 0xc6dc30 ??0Reader@@QEAA@PEAVhkStreamReader@@PEAVhkDataWorld@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_c_o2.cpp:639 Reader::Reader (CC0-1.0)
// Adapted bodies: Reader::Reader
#include "Reader_c6dc30.h"

#include "hkArrayOps.h"

// Starts with one open scope and two names: an empty one and none.
Reader::Reader(hkStreamReader* a_stream, hkDataWorld* a_world)
    : m_parser(a_stream)
    , m_world(a_world)
    , m_depth(0)
    , m_cachedTexts(hkXmlAllocatorTag())
    , unk110(hkXmlAllocatorTag())
{
    hkArrayOps::PushBack<const void*>(m_scopes, nullptr);
    hkArrayOps::PushBack<const char*>(m_names, g_emptyText19bfc31);
    hkArrayOps::PushBack<const char*>(m_names, nullptr);
    m_depth = 2;
    m_nullName = cache(hkSubString(g_nullName));
}
