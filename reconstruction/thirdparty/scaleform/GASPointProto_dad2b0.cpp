// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xdad2b0 GASPointProto::add
// 0xdad470 GASPointProto::clone
// 0xdad610 GASPointProto::equals
// 0xdad710 GASPointProto::normalize
// 0xdad8d0 GASPointProto::offset
// 0xdada00 GASPointProto::subtract
// 0xdade60 GASPointCtorFunction::distance
// 0xdae1e0 GASPointCtorFunction::interpolate
// 0xdae400 GASPointCtorFunction::polar
// CI hash: 0xdad2b0 ?add@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdad470 ?clone@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdad610 ?equals@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdad710 ?normalize@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdad8d0 ?offset@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdada00 ?subtract@GASPointProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdade60 ?distance@GASPointCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdae1e0 ?interpolate@GASPointCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdae400 ?polar@GASPointCtorFunction@@SAXAEBVGASFnCall@@@Z
#include "GASPointProto_dad2b0.h"

#include <cmath>

// Returns a new point with the sum of the coordinates of this point and of the argument, or a default point without an object argument.
void GASPointProto::add(const GASFnCall& a_call)
{
    CollectedPtr<GASPointObject> sum(new (a_call.env->stringContext.globalContext->heap) GASPointObject(a_call.env));
    if (a_call.argCount > 0) {
        GASObject* other = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (other) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
                return;
            }

            GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
            PointNumbers a;
            PointNumbers b;
            point->GetNumbers_daf2a0(a_call.env, &a);
            GetPointNumbers_daefc0(a_call.env, other, &b);
            a.Move(b.x, b.y);
            sum->SetNumbers_daf960(a_call.env, a);
            a_call.result->SetAsObject_d0d6d0(sum.get());
            return;
        }
    }
    sum->SetValues(&a_call.env->stringContext, g_defaultPointX, g_defaultPointY);
    a_call.result->SetAsObject_d0d6d0(sum.get());
}

// Returns a new point with the same members x and y, which need not be numbers.
void GASPointProto::clone(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
        return;
    }

    GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
    CollectedPtr<GASPointObject> copy(new (a_call.env->stringContext.globalContext->heap) GASPointObject(a_call.env));
    GASStringContext* context = &a_call.env->stringContext;
    GASValue values[2];
    point->GetMember(context, context->GetBuiltin(GASGlobalContext::kX), &values[0]);
    point->GetMember(context, context->GetBuiltin(GASGlobalContext::kY), &values[1]);
    copy->SetMember(context, context->GetBuiltin(GASGlobalContext::kX), values[0]);
    copy->SetMember(context, context->GetBuiltin(GASGlobalContext::kY), values[1]);
    a_call.result->SetAsObject_d0d6d0(copy.get());
}

// Tells whether the argument is a point with the same coordinates.
void GASPointProto::equals(const GASFnCall& a_call)
{
    bool equal = false;
    if (a_call.argCount > 0) {
        GASObject* other = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (other && other->GetObjectType() == kObjectType_Point) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
                return;
            }

            GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
            {
                PointNumbers a;
                PointNumbers b;
                point->GetNumbers_daf2a0(a_call.env, &a);
                GetPointNumbers_daefc0(a_call.env, other, &b);
                equal = a.x == b.x && a.y == b.y;
            }
        }
    }
    a_call.result->SetBoolean(equal);
}

// Scales the point so that its distance from the origin becomes the argument. Without an argument the point becomes a default point.
// NOTE: the original does not test the old distance for zero.
void GASPointProto::normalize(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
        return;
    }

    GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
    if (a_call.argCount > 0) {
        GASValue length(a_call.Arg(0));
        PointNumbers numbers;
        point->GetNumbers_daf2a0(a_call.env, &numbers);
        const double scale = length.ToNumber_d0e090(a_call.env) / std::sqrt(numbers.x * numbers.x + numbers.y * numbers.y);
        numbers.x *= scale;
        numbers.y *= scale;
        point->SetNumbers_daf960(a_call.env, numbers);
    } else {
        point->SetValues(&a_call.env->stringContext, g_defaultPointX, g_defaultPointY);
    }
}

// Moves the point by the arguments dx and dy.
void GASPointProto::offset(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
        return;
    }

    GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
    GASValue dx;
    GASValue dy;
    if (a_call.argCount > 0) {
        dx = a_call.Arg(0);
        if (a_call.argCount > 1) {
            dy = a_call.Arg(1);
        }
    }
    PointNumbers numbers;
    point->GetNumbers_daf2a0(a_call.env, &numbers);
    const double yChange = dy.ToNumber_d0e090(a_call.env);
    numbers.x += dx.ToNumber_d0e090(a_call.env);
    numbers.y += yChange;
    point->SetNumbers_daf960(a_call.env, numbers);
}

// Returns a new point with the coordinates of this point minus those of the argument, or a default point without an object argument.
void GASPointProto::subtract(const GASFnCall& a_call)
{
    CollectedPtr<GASPointObject> difference(new (a_call.env->stringContext.globalContext->heap) GASPointObject(a_call.env));
    if (a_call.argCount > 0) {
        GASObject* other = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (other) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Point)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4dc);
                return;
            }

            GASPointObject* point = static_cast<GASPointObject*>(a_call.thisPtr);
            PointNumbers a;
            PointNumbers b;
            point->GetNumbers_daf2a0(a_call.env, &a);
            GetPointNumbers_daefc0(a_call.env, other, &b);
            a.Move(-b.x, -b.y);
            difference->SetNumbers_daf960(a_call.env, a);
            a_call.result->SetAsObject_d0d6d0(difference.get());
            return;
        }
    }
    difference->SetValues(&a_call.env->stringContext, g_defaultPointX, g_defaultPointY);
    a_call.result->SetAsObject_d0d6d0(difference.get());
}

// Returns the distance between two argument points: undefined when neither is a point object, not a number when one is no object at all.
void GASPointCtorFunction::distance(const GASFnCall& a_call)
{
    a_call.result->SetNumber(NotANumber_d0b210());
    if (a_call.argCount > 1) {
        GASObject* first = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        GASObject* second = a_call.Arg(1).ToObject_d0e3b0(a_call.env);
        if (first && second) {
            if (first->GetObjectType() != kObjectType_Point && second->GetObjectType() != kObjectType_Point) {
                a_call.result->SetUndefined();
                return;
            }

            GASValue a[2];
            GASValue b[2];
            GetPointValues(&a_call.env->stringContext, first, a);
            GetPointValues(&a_call.env->stringContext, second, b);
            GASValue dx(b[0]);
            dx.Subtract(a_call.env, a[0]);
            dx.Multiply(a_call.env, dx);
            GASValue dy(b[1]);
            dy.Subtract(a_call.env, a[1]);
            dy.Multiply(a_call.env, dy);
            dx.Add_d0c350(a_call.env, dy);
            const double length = GASValue(std::sqrt(dx.ToNumber_d0e090(a_call.env))).ToNumber_d0e090(a_call.env);
            a_call.result->SetAsNumber_d2e430(length);
        }
    }
}

// Returns a new point between the two argument points; the third argument is the weight of the first one. Without two objects it is a default point.
void GASPointCtorFunction::interpolate(const GASFnCall& a_call)
{
    CollectedPtr<GASPointObject> point(new (a_call.env->stringContext.globalContext->heap) GASPointObject(a_call.env));
    bool done = false;
    if (a_call.argCount > 2) {
        GASObject* first = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        GASObject* second = a_call.Arg(1).ToObject_d0e3b0(a_call.env);
        GASValue weight(a_call.Arg(2));
        if (first && second) {
            PointNumbers a;
            PointNumbers b;
            GetPointNumbers_daefc0(a_call.env, first, &a);
            GetPointNumbers_daefc0(a_call.env, second, &b);
            const double f = weight.ToNumber_d0e090(a_call.env);
            PointNumbers mixed;
            mixed.x = (a.x - b.x) * f + b.x;
            mixed.y = (a.y - b.y) * f + b.y;
            point->SetNumbers_daf960(a_call.env, mixed);
            done = true;
        }
    }
    if (!done) {
        point->SetValues(&a_call.env->stringContext, g_defaultPointX, g_defaultPointY);
    }
    a_call.result->SetAsObject_d0d6d0(point.get());
}

// Returns a new point at the distance and the angle of the arguments from the origin, or a default point with fewer than two arguments.
void GASPointCtorFunction::polar(const GASFnCall& a_call)
{
    CollectedPtr<GASPointObject> point(new (a_call.env->stringContext.globalContext->heap) GASPointObject(a_call.env));
    if (a_call.argCount > 1) {
        GASValue lengthValue(a_call.Arg(0));
        GASValue angleValue(a_call.Arg(1));
        const double length = lengthValue.ToNumber_d0e090(a_call.env);
        const double angle = angleValue.ToNumber_d0e090(a_call.env);
        PointNumbers numbers;
        numbers.x = std::cos(angle) * length;
        numbers.y = std::sin(angle) * length;
        point->SetNumbers_daf960(a_call.env, numbers);
    } else {
        point->SetValues(&a_call.env->stringContext, g_defaultPointX, g_defaultPointY);
    }
    a_call.result->SetAsObject_d0d6d0(point.get());
}
