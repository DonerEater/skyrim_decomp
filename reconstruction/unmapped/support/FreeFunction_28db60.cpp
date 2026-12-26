// Source exposure: mixed (the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28db60 Function28db60
// CI hash: 0x28db60 ?Function28db60@@YAXPEAUReader28db60@@PEA_K@Z
// Adapted bodies: none.
#include "FreeFunction_28db60.h"

#include "bscore/ByteOrder.h"

void Function28db60(Reader28db60* a_reader, std::uint64_t* a_out)
{
    unsigned char* current = a_reader->unk08;
    std::uint64_t end = a_reader->unk10 + reinterpret_cast<std::uint64_t>(a_reader->unk00);
    if (reinterpret_cast<std::uint64_t>(current + 4) > end)
        return;
    std::uint32_t value = *reinterpret_cast<std::uint32_t*>(current);
    if (a_reader->unk19 != 0)
        ByteOrder::Swap(value);
    *a_out = value;
    a_reader->unk08 += 4;
}
