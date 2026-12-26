// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfec690 Functionfec690
// Adapted bodies: none
#include "FreeFunction_fec690.h"

// Recursively traverses child nodes to compute the maximum mapped value and updates or inserts a_node in a_map.
void Functionfec690(void* a_self, Node_fec690* a_node, Map_fec690* a_map, std::uint32_t& a_outMax)
{
    std::uint32_t initialVal = a_outMax;

    for (std::uint32_t i = 0; i < a_node->children.size; ++i) {
        Node_fec690* child = a_node->children.data[i];
        if (child && child->AsNode()) {
            std::uint32_t childMax = initialVal;
            Functionfec690(a_self, child, a_map, childMax);
            if (childMax > a_outMax) {
                a_outMax = childMax;
            }
        }
    }

    std::uint32_t foundVal = 0;
    if (a_map->GetAt(a_node, foundVal)) {
        if (foundVal > a_outMax) {
            a_outMax = foundVal;
        }
    } else {
        a_map->SetAt(a_node, a_outMax);
    }
}
