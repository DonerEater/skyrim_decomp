// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackfileWriter_c768d0: GUESS(low) STANDIN; the class is unknown, the functions around this one belong to a packfile writer
// PackfileOptions_c768d0, PackfileHeader_c768d0, PackfileSections_c768d0, userTag, layoutRules, unk08, contentsVersion, magic, fileVersion, numSections, unk18, flags, unk3C, unk00, unk10, unk20, unk30, unk40, SetMemory, CopyString, GetVersionText, g_sectionData, WriteHeader, Unk01, Unk02, WriteSections, a_target, a_value, a_numBytes, a_source, a_maxBytes, a_out, a_header, a_data, a_sections, a_options, a_numSections, header, sections: GUESS(low) STANDIN; offsets and sizes are from the listing
// hkArray, hkString: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "hkReferencedObject_af3a50.h"

void SetMemory(void* a_target, int a_value, int a_numBytes);                    // callee at 0xaa5f90
void CopyString(char* a_target, const char* a_source, int a_maxBytes);          // callee at 0xaa5a70
void GetVersionText(char* a_target, int a_maxBytes);                            // callee at 0xc59210
extern const std::uint8_t g_sectionData;                                        // 0x3260fa0, only passed on

// What the caller chooses for a file.
struct PackfileOptions_c768d0
{
    std::int32_t  userTag;          // 00
    std::uint8_t  layoutRules[4];   // 04
    std::uint64_t unk08;            // 08
    const char*   contentsVersion;  // 10, null for the version of this library
};
static_assert(offsetof(PackfileOptions_c768d0, contentsVersion) == 0x10, "contentsVersion offset");

// The first bytes of a file. Everything that is not set stays all ones.
struct PackfileHeader_c768d0
{
    PackfileHeader_c768d0()
    {
        SetMemory(this, -1, sizeof(PackfileHeader_c768d0));
        magic[0] = 0x57E0E057;
        magic[1] = 0x10C0C010;
        contentsVersion[0] = 0;
        flags = 0;
    }

    std::uint32_t magic[2];             // 00
    std::int32_t  userTag;              // 08
    std::int32_t  fileVersion;          // 0C
    std::uint8_t  layoutRules[4];       // 10
    std::int32_t  numSections;          // 14
    std::int32_t  unk18[4];             // 18
    char          contentsVersion[16];  // 28
    std::int32_t  flags;                // 38
    std::int32_t  unk3C;                // 3C
};
static_assert(sizeof(PackfileHeader_c768d0) == 0x40, "PackfileHeader_c768d0 size");

// Four lists and a pointer that start empty; the element types are not known.
struct PackfileSections_c768d0
{
    PackfileSections_c768d0() : unk40(nullptr) {}
    ~PackfileSections_c768d0();  // callee at 0xb32080

    hkArray<std::uint64_t> unk00;  // 00
    hkArray<std::uint64_t> unk10;  // 10
    hkArray<std::uint64_t> unk20;  // 20
    hkArray<std::uint64_t> unk30;  // 30
    void*                  unk40;  // 40
};
static_assert(sizeof(PackfileSections_c768d0) == 0x48, "PackfileSections_c768d0 size");

// No data members: partial view of hkPackfileWriter_c768d0.
class hkPackfileWriter_c768d0
{
public:
    virtual ~hkPackfileWriter_c768d0();
    virtual void Unk01();
    virtual void Unk02();
    virtual void WriteSections(void* a_out, const PackfileHeader_c768d0& a_header, const void* a_data, PackfileSections_c768d0& a_sections);

    // Fills in a header from the options and writes the file with it.
    void WriteHeader(void* a_out, const PackfileOptions_c768d0& a_options, int a_numSections);  // compared: 0xc768d0
};
