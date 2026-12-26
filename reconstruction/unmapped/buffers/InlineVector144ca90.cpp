// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; AddNew and AddInPlace follow AddNew of the merged unmapped/buffers/InlineVector127af60.h, with the move to the heap split off, and Element144ca90 follows the merged Element126ef60 of unmapped/support/FixedVectorOf_12a1a60.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x144ca90 InlineVector144ca90::AddNew
// CI hash: 0x144ca90 ?AddNew@InlineVector144ca90@@QEAAAEAUElement144ca90@@XZ
// Adapted bodies: AddNew and AddInPlace, from AddNew of the merged unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0); the members of Element144ca90 and Maybe144ca90 from Element126ef60 and MaybeValue (unmapped/support/FixedVectorOf_12a1a60.h, this project, CC0-1.0).
// Names as labelled in the header.
#include "InlineVector144ca90.h"

// The step that appends to the heap part is a function of its own in the program; the function below calls it twice.
extern template decltype(auto) std::vector<Element144ca90, HookAllocator12655f0<Element144ca90>>::emplace_back<>();  // callee at 0x144abd0

// Appends an element built from nothing and returns it: in place while there is room, on the heap (with a warning) after that.
Element144ca90& InlineVector144ca90::AddNew()
{
    if (!heap.empty()) {
        heap.emplace_back();
        count = heap.size();
        return heap.back();
    }
    const std::size_t newCount = count + 1;
    if (newCount > kInPlace) {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        SwitchToHeap144c210(newCount);
        heap.emplace_back();
        count = heap.size();
        return heap.back();
    }
    return AddInPlace(newCount);
}
