// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc19a0 HkXmlStreamParser_cc19a0::DumpAttributes
// Adapted bodies: none
#include "HkXmlStreamParser_cc19a0.h"

// Writes the current block name and all attribute name-value pairs to the output stream.
void HkXmlStreamParser_cc19a0::DumpAttributes(HkOstream_cc19a0& a_stream) const
{
    WriteSubString_cc19a0(a_stream, getBlockName());

    for (std::int32_t i = 0; i < numAttrs; ++i) {
        const char* name = attrNames[i];
        a_stream << g_space_cc19a0 << name << g_equals_cc19a0;
        SubString_cc19a0 value = { nullptr, nullptr };
        GetAttribute(name, value);
        WriteSubString_cc19a0(a_stream, value);
    }
}
