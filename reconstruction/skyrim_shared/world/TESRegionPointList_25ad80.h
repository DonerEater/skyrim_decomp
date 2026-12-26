// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the use of the stored limits and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:123
// Adapted bodies: TESRegionPointList::IsInsideRegion from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:123 (CC0-1.0)
// TESRegionPointList, TESRegionPoint, IsInsideRegion, GetMinX, GetMaxX, GetMinY, GetMaxY, XIntercept_259640: SYMBOLS(tesv-2013-map)
// NiPoint2, Node, x, y, point, item, next, node, head, count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_first, a_second, a_y, a_test, result, value, unk10, minX, minY, maxX, maxY, unk2C: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

// A corner of the outline of a region.
class TESRegionPoint
{
public:
    // Where the line through two points crosses the given height.
    static float XIntercept_259640(const TESRegionPoint* a_first, const TESRegionPoint* a_second, float a_y);

    NiPoint2 point;  // 00
};

// The outline of a region.
class TESRegionPointList
{
public:
    struct Node
    {
        TESRegionPoint* item;  // 00
        Node* next;            // 08
    };

    bool IsInsideRegion(const TESRegionPoint* a_test) const;  // compared: 0x25ad80

    // The stored limits are used if they are known; otherwise all points are looked at.
    float GetMinX() const
    {
        float result = FLT_MAX;
        const Node* node = &head;
        float value = minX;
        if (value >= FLT_MAX) {
            while (node && node->item) {
                result = result < node->item->point.x ? result : node->item->point.x;
                node = node->next;
            }
            value = result;
        }
        return value;
    }

    float GetMaxX() const
    {
        float result = -FLT_MAX;
        const Node* node = &head;
        float value = maxX;
        if (value <= -FLT_MAX) {
            while (node && node->item) {
                result = result > node->item->point.x ? result : node->item->point.x;
                node = node->next;
            }
            value = result;
        }
        return value;
    }

    float GetMinY() const
    {
        float result = FLT_MAX;
        const Node* node = &head;
        float value = minY;
        if (value >= FLT_MAX) {
            while (node && node->item) {
                result = result < node->item->point.y ? result : node->item->point.y;
                node = node->next;
            }
            value = result;
        }
        return value;
    }

    float GetMaxY() const
    {
        float result = -FLT_MAX;
        const Node* node = &head;
        float value = maxY;
        if (value <= -FLT_MAX) {
            while (node && node->item) {
                result = result > node->item->point.y ? result : node->item->point.y;
                node = node->next;
            }
            value = result;
        }
        return value;
    }

    Node head;                // 00
    std::uint8_t unk10[0xC];  // 10
    float minX;               // 1C
    float minY;               // 20
    float maxX;               // 24
    float maxY;               // 28
    std::uint32_t unk2C;      // 2C
    std::uint32_t count;      // 30
};
static_assert(offsetof(TESRegionPointList, minX) == 0x1C, "TESRegionPointList::minX offset");
static_assert(offsetof(TESRegionPointList, count) == 0x30, "TESRegionPointList::count offset");
