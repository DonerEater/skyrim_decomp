// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b1ab0 Function11b1ab0
// Adapted bodies: none.
#include "FreeFunction_11b1ab0.h"

// Traverses the region tree in order and reports each region's whole-page span to the sink.
void Function11b1ab0(const std::uint64_t* a_shift, Region11b1ab0* a_root, Sink11b1ab0* a_sink, std::uint32_t a_value)
{
    if (!a_root) {
        return;
    }

    Function11b1ab0(a_shift, a_root->left, a_sink, a_value);
    Region11b1ab0* region = a_root;
    do {
        const std::uint64_t base = reinterpret_cast<std::uint64_t>(region);
        const std::uint64_t start = (base + (kPageSize11b1ab0 - 1)) & ~(kPageSize11b1ab0 - 1);
        const std::uint64_t end = ((region->count << *a_shift) + base) & ~(kPageSize11b1ab0 - 1);
        if (start + kPageSize11b1ab0 <= end) {
            a_sink->Handle01(a_value, 0, start, end - start);
        }
        region = region->next;
    } while (region != a_root);
    Function11b1ab0(a_shift, a_root->right, a_sink, a_value);
}
