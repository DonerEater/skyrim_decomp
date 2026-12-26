// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_element: EXE_RTTI
// UI_elementRect, left, top, right, bottom, visible, active, hittable, bounds, owner, id, parent, children, kind, a_other, a_left, a_top, a_right, a_bottom: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>

struct UI_elementRect
{
    UI_elementRect(float a_left, float a_top, float a_right, float a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {
    }
    // Copies through the constructor above, value by value.
    UI_elementRect(const UI_elementRect& a_other) :
        UI_elementRect(a_other.left, a_other.top, a_other.right, a_other.bottom)
    {
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

class UI_element
{
public:
    UI_element(const UI_element& a_other);  // compared: 0x12ddc0
    virtual ~UI_element();                  // 00

    bool                     visible;   // 08
    bool                     active;    // 09
    bool                     hittable;  // 0A
    UI_elementRect           bounds;    // 0C
    void*                    owner;     // 20
    std::uint32_t            id;        // 28
    UI_element*              parent;    // 30
    std::vector<UI_element*> children;  // 38
    std::int32_t             kind;      // 50
};
static_assert(offsetof(UI_element, bounds) == 0x0C, "UI_element::bounds offset");
static_assert(offsetof(UI_element, owner) == 0x20, "UI_element::owner offset");
static_assert(offsetof(UI_element, children) == 0x38, "UI_element::children offset");
static_assert(offsetof(UI_element, kind) == 0x50, "UI_element::kind offset");
