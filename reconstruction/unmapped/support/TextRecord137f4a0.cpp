// Source exposure: mixed (CrashLogger PDB names; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; type names in the pinned image; the pinned image listing).
// Code origin: the constructor of NamedText137f4a0 follows the one in the merged unmapped/support/InlineText_13d8820.cpp (this project, CC0-1.0), on top of the merged InlineText130c6e0.h, FixedVector1281c90.h and UniquePtr.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x137f4a0 TextRecord137f4a0::Create
// CI hash: 0x137f4a0 ?Create@TextRecord137f4a0@@SAPEAV1@AEBQEBDAEB_K@Z
// Adapted bodies: the constructor of NamedText137f4a0, from the merged unmapped/support/InlineText_13d8820.cpp (this project, CC0-1.0)
// memory: GUESS(low)
// Names as labelled in the header.
#include "TextRecord137f4a0.h"

#include <new>

// Gets memory for one record and builds it there from a_text and a_value.
TextRecord137f4a0* TextRecord137f4a0::Create(const char* const& a_text, const std::uint64_t& a_value)
{
    void* const memory = g_allocator3356368.acquire(sizeof(TextRecord137f4a0));
    return ::new (memory) TextRecord137f4a0(a_text, a_value);
}
