// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_c_o2.cpp:407
// Adapted bodies: Owner11dd960::Function11dd960, from src/f4staging/f4blk_142500000_c_o2.cpp (0x14250caf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner11dd960_11dd960.h.
// 0x11dd960 Owner11dd960::Function11dd960
// CI hash: 0x11dd960 ?Function11dd960@Owner11dd960@@QEAAXPEAVStream11dd960@@@Z
#include "Owner11dd960_11dd960.h"

// Passes the size, the eight values and then, for each of the size squared entries, its count and elements to
// the stream.
void Owner11dd960::Function11dd960(Stream11dd960* a_stream)
{
    a_stream->Unk_04(unk00);
    a_stream->Unk_01(unk04);
    a_stream->Unk_01(unk08);
    a_stream->Unk_01(unk0C);
    a_stream->Unk_01(unk10);
    a_stream->Unk_01(unk14);
    a_stream->Unk_01(unk18);
    a_stream->Unk_01(unk1C);
    a_stream->Unk_01(unk20);
    const std::uint32_t total = unk00 * unk00;
    for (std::uint32_t i = 0; i < total; ++i) {
        const Entry11dd960& entry = unk28[i];
        const std::uint32_t count = entry.count;
        a_stream->Unk_04(count);
        for (std::uint32_t j = 0; j < count; ++j) {
            a_stream->Unk_06(entry.data[j]);
        }
    }
}
