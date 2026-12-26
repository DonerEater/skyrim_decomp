// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc7090 Tablecc7090::Get
// CI hash: 0xcc7090 ?Get@Tablecc7090@@QEAA?AVhkRefVariantcc7090@@PEBD@Z
// Adapted bodies: none.
#include "Tablecc7090.h"

// The object under a name. A name that is not in the table gives an empty pointer.
hkRefVariantcc7090 Tablecc7090::Get(const char* a_key)
{
    const int index = Functioncc7010(a_key);
    const hkVariant none = {nullptr, nullptr};
    return index < 0 ? hkRefVariantcc7090(none) : entries[index].object;
}
