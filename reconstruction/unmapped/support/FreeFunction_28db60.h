// Source exposure: mixed (the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reader28db60, unk00, unk08, unk10, unk18, unk19, Function28db60: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstdint>

struct Reader28db60
{
    unsigned char* unk00;
    unsigned char* unk08;
    std::uint64_t unk10;
    unsigned char unk18;
    unsigned char unk19;
};

void Function28db60(Reader28db60* a_reader, std::uint64_t* a_out);
