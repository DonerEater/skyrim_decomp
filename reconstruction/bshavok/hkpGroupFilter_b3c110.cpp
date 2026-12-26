// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb3c110 hkpGroupFilter::EnableLayerPair
// 0xb3c140 hkpGroupFilter::DisableLayerPair
// 0xb3c180 hkpGroupFilter::EnableLayerGroups
// 0xb3c1c0 hkpGroupFilter::DisableLayerGroups
// Adapted bodies: none
#include "hkpGroupFilter_b3c110.h"

// Sets the bit of each of the two layers in the word of the other one.
void hkpGroupFilter::EnableLayerPair(std::int32_t a_layerA, std::int32_t a_layerB)
{
    layerMasks[a_layerA] |= 1 << a_layerB;
    layerMasks[a_layerB] |= 1 << a_layerA;
}

// Clears the bit of each of the two layers in the word of the other one.
void hkpGroupFilter::DisableLayerPair(std::int32_t a_layerA, std::int32_t a_layerB)
{
    layerMasks[a_layerA] &= ~(1 << a_layerB);
    layerMasks[a_layerB] &= ~(1 << a_layerA);
}

// For two sets of layers, sets the bits of each set in the words of all layers of the other set.
void hkpGroupFilter::EnableLayerGroups(std::uint32_t a_groupA, std::uint32_t a_groupB)
{
    for (std::int32_t i = 0; i < kLayerCount; ++i) {
        if (a_groupA & (1 << i)) {
            layerMasks[i] |= a_groupB;
        }
        if (a_groupB & (1 << i)) {
            layerMasks[i] |= a_groupA;
        }
    }
}

// For two sets of layers, clears the bits of each set in the words of all layers of the other set.
void hkpGroupFilter::DisableLayerGroups(std::uint32_t a_groupA, std::uint32_t a_groupB)
{
    for (std::int32_t i = 0; i < kLayerCount; ++i) {
        if (a_groupA & (1 << i)) {
            layerMasks[i] &= ~a_groupB;
        }
        if (a_groupB & (1 << i)) {
            layerMasks[i] &= ~a_groupA;
        }
    }
}
