// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xda5ec0 GASRectangleProto::contains
// 0xda6060 GASRectangleProto::containsPoint
// 0xda64b0 GASRectangleProto::equals
// 0xda6610 GASRectangleProto::inflate
// 0xda6770 GASRectangleProto::inflatePoint
// 0xda7570 GASRectangleProto::setEmpty
// 0xda8f10 GASRectangleObject::GetValues_da8f10
// 0xda9780 GASRectangleObject::SetNumbers_da9780
// 0xda9970 GASRectangleObject::SetValues_da9970
// CI hash: 0xda5ec0 ?contains@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda6060 ?containsPoint@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda64b0 ?equals@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda6610 ?inflate@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda6770 ?inflatePoint@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda7570 ?setEmpty@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda8f10 ?GetValues_da8f10@GASRectangleObject@@QEAAXPEAVGASStringContext@@PEAVGASValue@@@Z
// CI hash: 0xda9780 ?SetNumbers_da9780@GASRectangleObject@@QEAAXPEAVGASEnvironment@@AEBURectNumbers@@@Z
// CI hash: 0xda9970 ?SetValues_da9970@GASRectangleObject@@QEAAXPEAVGASStringContext@@PEBVGASValue@@@Z
#include "GASRectangleProto_da5ec0.h"

// Tells whether the point of the arguments x and y lies in the rectangle; fewer than two arguments give false. A coordinate on the right or bottom edge is first moved out by one.
void GASRectangleProto::contains(const GASFnCall& a_call)
{
    if (a_call.argCount > 1) {
        GASValue xValue(a_call.Arg(0));
        GASValue yValue(a_call.Arg(1));
        if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
            a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
            return;
        }

        RectNumbers numbers;
        static_cast<GASRectangleObject*>(a_call.thisPtr)->GetNumbers_da8cf0(a_call.env, &numbers);
        double x = xValue.ToNumber_d0e090(a_call.env);
        double y = yValue.ToNumber_d0e090(a_call.env);
        if (x == numbers.right) {
            x += 1.0;
        }
        if (y == numbers.bottom) {
            y += 1.0;
        }
        a_call.result->SetBoolean(numbers.Contains(x, y));
    } else {
        a_call.result->SetBoolean(false);
    }
}

// Tells whether the point of the argument lies in the rectangle, with the edges handled as in contains. Nothing is returned without an object, or for an object that is no point and has no usable x or y.
void GASRectangleProto::containsPoint(const GASFnCall& a_call)
{
    if (a_call.argCount > 0) {
        GASObject* object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (object) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
                return;
            }

            RectNumbers numbers;
            GASValue values[2];
            static_cast<GASRectangleObject*>(a_call.thisPtr)->GetNumbers_da8cf0(a_call.env, &numbers);
            GetPointValues_daf0a0(a_call.env, object, values);
            if (object->GetObjectType() != kObjectType_Point && (values[0].IsUndefined() || values[1].IsUndefined())) {
                return;
            }

            PointNumbers point;
            // NOTE: the object is read as a point even when it is another object that has both members. The original does the same.
            static_cast<GASPointObject*>(object)->GetNumbers_daf2a0(a_call.env, &point);
            if (point.x == numbers.right) {
                point.x += 1.0;
            }
            if (point.y == numbers.bottom) {
                point.y += 1.0;
            }
            a_call.result->SetBoolean(numbers.Contains(point.x, point.y));
        }
    }
}

// Tells whether the argument is a rectangle with the same four numbers.
void GASRectangleProto::equals(const GASFnCall& a_call)
{
    bool equal = false;
    if (a_call.argCount > 0) {
        GASObject* object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (object && object->GetObjectType() == kObjectType_Rectangle) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
                return;
            }

            GASRectangleObject* rectangle = static_cast<GASRectangleObject*>(a_call.thisPtr);
            {
                object->AddRef();
                CollectedPtr<GASRectangleObject> other(static_cast<GASRectangleObject*>(object));
                RectNumbers a;
                RectNumbers b;
                rectangle->GetNumbers_da8cf0(a_call.env, &a);
                other->GetNumbers_da8cf0(a_call.env, &b);
                equal = a.left == b.left && a.right == b.right && a.top == b.top && a.bottom == b.bottom;
            }
        }
    }
    a_call.result->SetBoolean(equal);
}

// Moves the left and right edges out by the first argument and the top and bottom edges by the second one.
void GASRectangleProto::inflate(const GASFnCall& a_call)
{
    GASValue dx;
    GASValue dy;
    if (a_call.argCount > 0) {
        dx = a_call.Arg(0);
        if (a_call.argCount > 1) {
            dy = a_call.Arg(1);
        }
    }
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
        return;
    }

    GASRectangleObject* rectangle = static_cast<GASRectangleObject*>(a_call.thisPtr);
    RectNumbers numbers;
    rectangle->GetNumbers_da8cf0(a_call.env, &numbers);
    const double y = dy.ToNumber_d0e090(a_call.env);
    const double x = dx.ToNumber_d0e090(a_call.env);
    numbers.Inflate(x, y);
    rectangle->SetNumbers_da9780(a_call.env, numbers);
}

// Moves the edges out by the coordinates of the argument point. An argument that is no object makes the rectangle a default one.
void GASRectangleProto::inflatePoint(const GASFnCall& a_call)
{
    if (a_call.argCount > 0) {
        if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
            a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
            return;
        }

        GASRectangleObject* rectangle = static_cast<GASRectangleObject*>(a_call.thisPtr);
        GASObject* object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (!object) {
            rectangle->SetValues_da9970(&a_call.env->stringContext, g_defaultRectangle);
            return;
        }

        RectNumbers numbers;
        rectangle->GetNumbers_da8cf0(a_call.env, &numbers);
        PointNumbers point;
        GetPointNumbers_daefc0(a_call.env, object, &point);
        numbers.Inflate(point.x, point.y);
        rectangle->SetNumbers_da9780(a_call.env, numbers);
    }
}

// Sets all four numbers of the rectangle to zero.
void GASRectangleProto::setEmpty(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
        return;
    }

    static_cast<GASRectangleObject*>(a_call.thisPtr)->SetNumbers_da9780(a_call.env, RectNumbers());
}

// Reads the members x, y, width and height, in this order.
void GASRectangleObject::GetValues_da8f10(GASStringContext* a_context, GASValue* a_values)
{
    GetConstMember(a_context, Text_1a28fc0, 1, &a_values[0]);
    GetConstMember(a_context, Text_1a28fc4, 1, &a_values[1]);
    GetConstMember(a_context, Text_18448e8, 5, &a_values[2]);
    GetConstMember(a_context, Text_1844928, 6, &a_values[3]);
}

// Stores the place and the size of a rectangle in the members x, y, width and height.
void GASRectangleObject::SetNumbers_da9780(GASEnvironment* a_env, const RectNumbers& a_numbers)
{
    SetConstMember(&a_env->stringContext, Text_1a28fc0, 1, GASValue(a_numbers.left));
    SetConstMember(&a_env->stringContext, Text_1a28fc4, 1, GASValue(a_numbers.top));
    SetConstMember(&a_env->stringContext, Text_18448e8, 5, GASValue(a_numbers.right - a_numbers.left));
    SetConstMember(&a_env->stringContext, Text_1844928, 6, GASValue(a_numbers.bottom - a_numbers.top));
}

// Stores the members x, y, width and height, in this order.
void GASRectangleObject::SetValues_da9970(GASStringContext* a_context, const GASValue* a_values)
{
    SetConstMember(a_context, Text_1a28fc0, 1, a_values[0]);
    SetConstMember(a_context, Text_1a28fc4, 1, a_values[1]);
    SetConstMember(a_context, Text_18448e8, 5, a_values[2]);
    SetConstMember(a_context, Text_1844928, 6, a_values[3]);
}
