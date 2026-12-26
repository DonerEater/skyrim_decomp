// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASRectangleProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d4e8: OBSERVED; the class names in the image
// GASRectangleProto::contains, GASRectangleProto::containsPoint, GASRectangleProto::equals, GASRectangleProto::inflate, GASRectangleProto::inflatePoint, GASRectangleProto::setEmpty: OBSERVED; the names of native functions in the tables of the image
// Text_1a28fc0, Text_1a28fc4, Text_18448e8, Text_1844928, g_defaultRectangle, RectNumbers::Contains, RectNumbers::Inflate, RectNumbers::left, RectNumbers::top, RectNumbers::right, RectNumbers::bottom, GASRectangleObject::GetNumbers_da8cf0, GASRectangleObject::SetNumbers_da9780, GASRectangleObject::GetValues_da8f10, GASRectangleObject::SetValues_da9970, GetPointValues_daf0a0: GUESS(low)
// RectNumbers, GASRectangleObject: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"
#include "GASPointProto_dad2b0.h"

extern const char g_className_1a2d4e8[];  // 0x1a2d4e8, the script name of the Rectangle class

// The names of the members, given with their lengths in the calls.
extern const char Text_1a28fc0[];  // 0x1a28fc0, x
extern const char Text_1a28fc4[];  // 0x1a28fc4, y
extern const char Text_18448e8[];  // 0x18448e8, width
extern const char Text_1844928[];  // 0x1844928, height

// What a rectangle becomes when a function gets no usable argument.
extern const GASValue g_defaultRectangle[4];  // 0x3276610

// The edges of a script rectangle as numbers.
struct RectNumbers
{
    RectNumbers() : left(0), top(0), right(0), bottom(0) {}

    // Edges count as inside.
    bool Contains(double a_x, double a_y) const { return a_x <= right && a_x >= left && a_y <= bottom && a_y >= top; }

    void Inflate(double a_x, double a_y)
    {
        left -= a_x;
        right += a_x;
        top -= a_y;
        bottom += a_y;
    }

    double left;    // 00
    double top;     // 08
    double right;   // 10
    double bottom;  // 18
};

// The script Rectangle object. It keeps its place and size only as script members.
class GASRectangleObject : public GASObject
{
public:
    void GetNumbers_da8cf0(GASEnvironment* a_env, RectNumbers* a_numbers);
    void SetNumbers_da9780(GASEnvironment* a_env, const RectNumbers& a_numbers);
    void GetValues_da8f10(GASStringContext* a_context, GASValue* a_values);
    void SetValues_da9970(GASStringContext* a_context, const GASValue* a_values);
};

// Reads the members x and y of any script object into two values; its unit is FreeFunction_daf0a0.
void GetPointValues_daf0a0(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values);

// The native functions of the script Rectangle class that this unit holds.
class GASRectangleProto
{
public:
    static void contains(const GASFnCall& a_call);
    static void containsPoint(const GASFnCall& a_call);
    static void equals(const GASFnCall& a_call);
    static void inflate(const GASFnCall& a_call);
    static void inflatePoint(const GASFnCall& a_call);
    static void setEmpty(const GASFnCall& a_call);
};
