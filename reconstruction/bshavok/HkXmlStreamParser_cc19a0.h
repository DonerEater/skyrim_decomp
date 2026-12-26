// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkXmlStreamParser_cc19a0, getBlockName, HkOstream_cc19a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// SubString_cc19a0, g_space_cc19a0, g_equals_cc19a0, WriteSubString_cc19a0: GUESS(low)
#pragma once

#include <cstdint>

struct SubString_cc19a0
{
    const char* start; // 00
    const char* end;   // 08
};

struct HkOstream_cc19a0
{
    HkOstream_cc19a0& operator<<(const char* a_text);

    std::uint64_t unk00; // 00
};

extern const char g_space_cc19a0[];
extern const char g_equals_cc19a0[];

HkOstream_cc19a0& WriteSubString_cc19a0(HkOstream_cc19a0& a_stream, const SubString_cc19a0& a_sub);

class HkXmlStreamParser_cc19a0
{
public:
    SubString_cc19a0 getBlockName() const;
    void             GetAttribute(const char* a_name, SubString_cc19a0& a_out) const;
    void             DumpAttributes(HkOstream_cc19a0& a_stream) const;

    std::uint8_t  unk00[0x28]; // 00
    const char**  attrNames;   // 28
    std::int32_t  numAttrs;    // 30
};
