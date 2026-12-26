// Source exposure: mixed (the public Fallout 4 sibling decompilation through the included headers; pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaad430 hkStringBuf::hkStringBuf
// CI hash: 0xaad430 ??0hkStringBuf@@QEAA@PEB_K@Z
// Adapted bodies: none
#include "hkStringBuf_aad430.h"

// Constructor of hkStringBuf. Starts with an empty buffer that uses its inline storage,
// then assigns the value a_src points to with the low bit cleared.
hkStringBuf::hkStringBuf(const std::uintptr_t* a_src)
{
    size = 0;
    data = inlineChars;
    capacityAndFlags = 0x80000080;
    AssignTagged(*a_src & ~std::uintptr_t{1});
}
