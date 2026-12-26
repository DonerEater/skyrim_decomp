// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0bb00 Functiond0bb00
// Adapted bodies: none
#include "FreeFunction_d0bb00.h"

// Initializes a value as either a function reference (type 8) when obj reports type 0x17, or an object reference (type 6).
Value_d0bb00* Functiond0bb00(Value_d0bb00* self, Object_d0bb00* obj)
{
    if (obj != nullptr && obj->iface20.GetObjectType() == 0x17u) {
        self->type00 = 8;
        self->InitFunction(obj->iface20.ToFunction());
    } else {
        self->type00 = 6;
        self->object08 = obj;
        if (obj != nullptr) {
            obj->AddRef();
        }
    }
    return self;
}
