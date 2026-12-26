// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2242f0 EnableBlending
// CI hash: 0x2242f0 ?EnableBlending@@YAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "NiAVObject_2242f0.h"

// The bit of the alpha flags that turns blending on.
constexpr std::uint16_t kBlend = 1;

// A geometry that has an alpha property stays as it is. For a node the function calls itself with every child.
void EnableBlending(NiAVObject* a_object)
{
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            if (!geometry->alphaProperty) {
                NiAlphaProperty* alpha = new NiAlphaProperty;
                alpha->alphaFlags |= kBlend;
                a_object->AttachProperty(alpha);
            }
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                for (std::uint32_t i = 0; i < node->used; ++i) {
                    EnableBlending(node->children[i]);
                }
            }
        }
    }
}
