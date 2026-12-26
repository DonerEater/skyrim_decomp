// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe336e0 Functione336e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e336e0.h"

// Releases font handles and reference-counted objects referenced by flagged glyph descriptors.
void Functione336e0(const Desc_e336e0* a_descs, std::uint32_t a_count, void** a_slots)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const Desc_e336e0& desc = a_descs[i];
        if (desc.HasExtra()) {
            if (desc.HasNode()) {
                auto* const node = static_cast<Node_e336e0*>(*a_slots);
                if (--node->refCount00 == 0) {
                    delete node;
                }
                ++a_slots;
            }
            if (desc.HasSkip()) {
                ++a_slots;
            }
            if (desc.HasObj()) {
                static_cast<RefObj_e336e0*>(*a_slots)->Release();
                ++a_slots;
            }
        }
    }
}
