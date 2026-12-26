// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd30c00 Functiond30c00
// CI hash: 0xd30c00 ?Functiond30c00@@YAXPEAUHashSet_d30c00@@AEBU1@@Z
#include "FreeFunction_d30c00.h"

// Inserts every active entry starting at a_it into a_self.
static inline void CopyFromIter_d30c00(HashSet_d30c00* a_self, ConstIter_d30c00 a_it)
{
    while (!a_it.IsEnd()) {
        const Value_d30c00& val = *a_it;
        std::size_t         hash = val.flags00;
        if ((val.flags00 & 0x20000u) != 0) {
            hash ^= static_cast<std::intptr_t>(val.extra08);
        }
        AddValue_d30c00(a_self, a_self, val, hash);
        ++a_it;
    }
}

// Clears a_self, reserves capacity for a_src, and inserts every active entry from a_src.
void Functiond30c00(HashSet_d30c00* a_self, const HashSet_d30c00& a_src)
{
    ClearSet_d30c00(a_self);
    if (a_src.GetSize() == 0) {
        return;
    }

    const std::size_t desired = (a_src.GetSize() * 5) >> 2;
    if (desired > a_self->GetSize()) {
        SetRawCapacity_d30c00(a_self, a_self, desired);
    }

    CopyFromIter_d30c00(a_self, a_src.Begin());
}
