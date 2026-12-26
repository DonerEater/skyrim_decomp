// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb322f0 Functionb322f0
// Adapted bodies: none
// Functionb322f0, LocalFixup_b322f0, GlobalFixup_b322f0, PatchTable_b322f0: GUESS(low) STANDIN
#include "FreeFunction_b322f0.h"

// Applies relative local pointer fixups and absolute global pointer fixups into base.
void Functionb322f0(const PatchTable_b322f0* table, std::uint8_t* base)
{
    for (std::int32_t i = 0; i < table->local_count_08; ++i) {
        const LocalFixup_b322f0& fix = table->locals_00[i];
        *reinterpret_cast<std::uint8_t**>(base + fix.src_00) = base + fix.dst_04;
    }
    for (std::int32_t i = 0; i < table->global_count_18; ++i) {
        const GlobalFixup_b322f0& fix = table->globals_10[i];
        *reinterpret_cast<std::uint64_t*>(base + fix.src_00) = fix.target_08;
    }
}
