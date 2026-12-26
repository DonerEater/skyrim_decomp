// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASPointProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d4dc: OBSERVED; the class names in the image
// GASPointProto::add, GASPointProto::clone, GASPointProto::equals, GASPointProto::normalize, GASPointProto::offset, GASPointProto::subtract, GASPointCtorFunction::distance, GASPointCtorFunction::interpolate, GASPointCtorFunction::polar: OBSERVED; the names of native functions in the tables of the image
// g_defaultPointX, g_defaultPointY, PointNumbers::x, PointNumbers::y, PointNumbers::Move, GASPointObject::GetNumbers_daf2a0, GASPointObject::SetNumbers_daf960, GASPointObject::SetValues, GetPointValues, NotANumber_d0b210, GetPointNumbers_daefc0: GUESS(low)
// PointNumbers, GASPointObject, GASPointCtorFunction: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d4dc[];  // 0x1a2d4dc, the script name of the Point class
extern const GASValue g_defaultPointX;    // 0x3276690, what x becomes when a function has no usable arguments
extern const GASValue g_defaultPointY;    // 0x32766b0, the same for y

// The coordinates of a script point as numbers.
struct PointNumbers
{
    double x;  // 00
    double y;  // 08

    void Move(double a_x, double a_y)
    {
        x += a_x;
        y += a_y;
    }
};

// The script Point object. It keeps its coordinates only as the script members x and y.
class GASPointObject : public GASObject
{
public:
    explicit GASPointObject(GASEnvironment* a_env);  // callee at 0xdae910

    void GetNumbers_daf2a0(GASEnvironment* a_env, PointNumbers* a_numbers);
    void SetNumbers_daf960(GASEnvironment* a_env, const PointNumbers& a_numbers);

    void SetValues(GASStringContext* a_context, const GASValue& a_x, const GASValue& a_y)
    {
        SetMember(a_context, a_context->GetBuiltin(GASGlobalContext::kX), a_x);
        SetMember(a_context, a_context->GetBuiltin(GASGlobalContext::kY), a_y);
    }
};

// Reads the members x and y of any script object into two values.
inline void GetPointValues(GASStringContext* a_context, GASObject* a_object, GASValue* a_values)
{
    a_object->GetMember(a_context, a_context->GetBuiltin(GASGlobalContext::kX), &a_values[0]);
    a_object->GetMember(a_context, a_context->GetBuiltin(GASGlobalContext::kY), &a_values[1]);
}

double NotANumber_d0b210();

// Reads the members x and y of any script object as numbers. Not reconstructed here (0xdaefc0).
void GetPointNumbers_daefc0(GASEnvironment* a_env, GASObject* a_object, PointNumbers* a_numbers);

// The native functions of the script Point class.
class GASPointProto
{
public:
    static void add(const GASFnCall& a_call);
    static void clone(const GASFnCall& a_call);
    static void equals(const GASFnCall& a_call);
    static void normalize(const GASFnCall& a_call);
    static void offset(const GASFnCall& a_call);
    static void subtract(const GASFnCall& a_call);
};

// The function object of the class; the functions that do not work on one point belong to it.
class GASPointCtorFunction
{
public:
    static void distance(const GASFnCall& a_call);
    static void interpolate(const GASFnCall& a_call);
    static void polar(const GASFnCall& a_call);
};
