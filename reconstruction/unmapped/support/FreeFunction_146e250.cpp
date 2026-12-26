// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146e250 PushBack146e250
// CI hash: 0x146e250 ?PushBack146e250@@YAXAEAVFixedVec146e250@@AEBUElem146e250@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: FixedVector<T, N>::push_back, reconstruction/unmapped/support/FixedVector_139e5c0.h, CC0-1.0
#include "FreeFunction_146e250.h"

void PushBack146e250(FixedVec146e250& a_self, const Elem146e250& a_value)
{
    if (!a_self.heap.empty()) {
        a_self.heap.push_back(a_value);
        a_self.count = a_self.heap.size();
    } else {
        const std::size_t newCount = a_self.count + 1;
        if (newCount > FixedVec146e250::kInlineCap) {
            a_self.moveToHeap(newCount);
            a_self.heap.push_back(a_value);
            a_self.count = a_self.heap.size();
        } else {
            ::new (static_cast<void*>(&a_self.local()[newCount - 1])) Elem146e250(a_value);
            ++a_self.count;
        }
    }
}
