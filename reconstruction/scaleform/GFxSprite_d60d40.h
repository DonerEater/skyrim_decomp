// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite: EXE_RTTI
// Slot00 through Slot0E, GetBounds, Functiond60d40, GRectF, left, top, right, bottom, GPointF, SetPoint, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GPointF
{
    void SetPoint(float a_x, float a_y)
    {
        x = a_x;
        y = a_y;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(offsetof(GPointF, x) == 0x00, "GPointF::x offset");
static_assert(offsetof(GPointF, y) == 0x04, "GPointF::y offset");

struct GRectF
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(offsetof(GRectF, left) == 0x00, "GRectF::left offset");
static_assert(offsetof(GRectF, top) == 0x04, "GRectF::top offset");
static_assert(offsetof(GRectF, right) == 0x08, "GRectF::right offset");
static_assert(offsetof(GRectF, bottom) == 0x0C, "GRectF::bottom offset");

class GFxSprite
{
public:
    virtual void   Slot00();
    virtual void   Slot01();
    virtual void   Slot02();
    virtual void   Slot03();
    virtual void   Slot04();
    virtual void   Slot05();
    virtual void   Slot06();
    virtual void   Slot07();
    virtual void   Slot08();
    virtual void   Slot09();
    virtual void   Slot0A();
    virtual void   Slot0B();
    virtual void   Slot0C();
    virtual void   Slot0D();
    virtual void   Slot0E();
    virtual GRectF GetBounds();  // 0F

    void Functiond60d40(GPointF* a_corners);  // compared: 0xd60d40
};
