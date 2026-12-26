// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Ownerc50610, Ownerc50670 labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_9_o2.cpp:343
// Adapted bodies: Functionc50480, from src/f4staging/f4blk_141ec0000_9_o2.cpp (0x141ec9b00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownerc50480_c50480.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc50480 Ownerc50480::Functionc50480
// CI hash: 0xc50480 ?Functionc50480@Ownerc50480@@QEAAXXZ
#include "Ownerc50480_c50480.h"

#include "Ownerc50610_c50610.h"
#include "Ownerc50670_c50670.h"

// guess: when the flag is set, walks every block, passing each byte of its entries to the two
// writers along one output cursor, then clears the flag.
void Ownerc50480::Functionc50480()
{
    if (unka8 != 0) {
        for (int i = 0; i < unk3c; i++) {
            std::uint8_t* p = unk58[i] + unk98;
            // The cursor is the address as a number: the two callees move it through a std::uint64_t pointer.
            std::uint64_t cursor = reinterpret_cast<std::uint64_t>(p + unk44);
            for (int j = 0; j < unk18; j++) {
                const std::uint8_t b = *p++;
                Ownerc50610::Function(*p++, b & 3, &cursor);
                Ownerc50670::Function(*p++, b >> 2 & 0xf, &cursor);
                Ownerc50610::Function(*p++, b >> 6, &cursor);
            }
            for (int j = 0; j < unk1c; j++) {
                const std::uint8_t b = *p++;
                // Bits 1 and 2 are the second argument; the mask leaves them out of the first (guess: the value is the rest of the byte).
                Ownerc50610::Function(b & 0xf9, b >> 1 & 3, &cursor);
            }
        }
        unka8 = 0;
    }
}
