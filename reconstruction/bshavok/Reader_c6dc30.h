// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reader: CRASHLOGGER_PDB(59818@2026.10.24); there in an unnamed namespace
// hkDataWorld, hkDataObject: CRASHLOGGER_PDB(59818@2026.10.24)
// m_parser, m_depth: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_world, m_scopes, m_names, m_cachedTexts, unk100, unk110, unk128, m_nullName, cache, g_nullName, g_emptyText19bfc31, a_stream, a_world, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayOps.h"
#include "hkSubString.h"
#include "hkXmlStreamParser_cc0c90.h"

class hkDataObject;
class hkDataWorld;

extern const char g_nullName[];          // data at 0x1a18eb8
extern const char g_emptyText19bfc31[];  // data at 0x19bfc31, the empty string

// Reads the objects of a tagged XML file into a data world.
// The merged hkXmlTagfileReader_c6d8f0.h has the same object as XmlTagfileParser, a stand-in that derives from its own
// partial hkXmlStreamParser. Here the parser is a member, as in the sibling, and has its full declaration.
// The merged unmapped/support/ValueReaderc6d970.h, a stand-in as well, has the same object with nullName at the same place, and calls cache
// InternNamec6e3f0.
class Reader
{
public:
    Reader(hkStreamReader* a_stream, hkDataWorld* a_world);  // compared: 0xc6dc30

private:
    // Keeps one copy of each text and returns it.
    const char* cache(const hkSubString& a_text);  // callee at 0xc6e3f0

    hkXmlStreamParser    m_parser;          // 000
    hkDataWorld*         m_world;           // 0B8
    hkHeapArray<const void*> m_scopes;          // 0C0
    hkHeapArray<const char*> m_names;           // 0D0
    std::int32_t         m_depth;           // 0E0
    hkXmlBuffer10        m_cachedTexts;     // 0E8
    hkHeapArray<const void*> unk100;            // 100
    hkXmlBuffer10        unk110;            // 110
    hkHeapArray<hkDataObject> unk128;           // 128
    const char*          m_nullName;        // 138, the name that stands for no object
};
static_assert(sizeof(Reader) == 0x140, "Reader size");
