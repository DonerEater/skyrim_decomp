// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkAabbTreeQueryUtils.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NearestFeaturePolicy, hkGeometryProcessingInternals: EXE_RTTI
// ClosestPointCollector_1123f80: EXE_RTTI STANDIN; ClosestPointCollector of hkAabbTreeQueryUtils in the image
// Slot01, Node, aabb, min, max, point, bestDistanceSquared, nearest, g_vector19ba490, Dot3, center, difference, distanceSquared, a_left, a_right, a_node, product, result, xy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkAabbTreeQueryUtils.h"
#include "hkVector4.h"

// Four halves.
extern const hkVector4 g_vector19ba490;

// The box of a node of the tree.
struct hkAabbTreeData::hkAabbTreeAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// A node starts with its box.
template <>
struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Node
{
    hkAabbTreeData::hkAabbTreeAabb aabb;  // 00
};

// Looks for what is closest to a point.
struct ClosestPointCollector_1123f80 : hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Collector
{
    using Node = hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Node;

    hkVector4 point;                // 10
    float     bestDistanceSquared;  // 20
};

namespace hkGeometryProcessingInternals
{
    // Measures the distance to the middle of the box of each node.
    struct NearestFeaturePolicy : ClosestPointCollector_1123f80
    {
        float Slot01(const Node* a_node) override;  // 01, compared: 0x1123f80

        const Node* nearest;  // 30
    };
    static_assert(offsetof(NearestFeaturePolicy, nearest) == 0x30, "nearest offset");
}
