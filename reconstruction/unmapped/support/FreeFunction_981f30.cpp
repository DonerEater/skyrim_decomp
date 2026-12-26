// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x981f30 Derived981f30::~Derived981f30
// CI hash: 0x981f30 ??1Derived981f30@@UEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_981f30.h"

// Frees all element blocks in arr08 via the scrap pool and destroys subobjects.
Derived981f30::~Derived981f30()
{
    for (std::uint32_t i = 0u; i < arr08.base18.size00; ++i) {
        void** data = arr08.data08;
        GetMemMgr981f30()->GetScrapPool(false)->Free(data[i]);
    }
}
