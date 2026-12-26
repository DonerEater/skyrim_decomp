// Source exposure: mixed (the 2013 linker map and CrashLogger PDB names through an included header; the pinned image listing; community declarations, names from the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a5270 Function15a5270
// CI hash: 0x15a5270 ?Function15a5270@@YAAEBUBSFixedString@@PEBUTable15a5270@@I@Z
// Adapted bodies: none
#include "FreeFunction_15a5270.h"

// Returns the name of the entry at a_index, or an empty name when its address is null.
const BSFixedString& Function15a5270(const Table15a5270* a_table, std::uint32_t a_index)
{
    CompactingStoreAccessor_ce4800 accessor;
    const Entry15a5270* entry = a_table->GetEntry(accessor, a_index);
    return entry ? entry->name : ClassTypeLeaf17eed0::QClassType();
}
