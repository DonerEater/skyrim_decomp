// Source exposure: mixed (the pinned image listing; the image's run-time type information; the 2013 linker map; CommonLibSSE-NG declarations; further sources as the included headers state).
// Code origin: original reconstruction from the pinned image listing; GetChildWrapper is copied from the merged unit for 0x10ad220 (bshavok/BhkConvexTransformShape_10ad220), and the two reference count helpers from the merged gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTransformShape_10ad3a0: STANDIN EXE_RTTI; the class is bhkConvexTransformShape, its bases bhkConvexShape and bhkSphereRepShape are left out
// BhkShape_1082f90: STANDIN EXE_RTTI; the class is bhkShape
// bhkRefObject::AdjustRefCount, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 2013 map has a virtual Link(bool) in the same classes
// AddbhkShapeRef, RembhkShapeRef: SYMBOLS(tesv-2013-map)
// GetChildWrapper: GUESS(low)
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IncRefCount_10ad3a0 and DecRefCount_10ad3a0 here
// a_object, count: GUESS(low)
// Adapted bodies: GetChildWrapper, from the merged unit for 0x10ad220 (bshavok/BhkConvexTransformShape_10ad220); IncRefCount_10ad3a0 and DecRefCount_10ad3a0, from NiRefObject in the merged gamebryo/nimain/NiPointer.h
#pragma once

#include <intrin.h>

#include "BhkConvexTransformShape_10ad220.h"
#include "bscore/AutoMemContext.h"

// Adds a reference to an object. The merged NiRefObject in this include chain declares the count but not this function.
inline void IncRefCount_10ad3a0(NiRefObject& a_object)
{
    // Objects are shared between engine threads, so the count changes atomically.
    _InterlockedIncrement(reinterpret_cast<long*>(&a_object._refCount));
}

// Gives up a reference to an object and deletes the object with the last one.
inline void DecRefCount_10ad3a0(NiRefObject& a_object)
{
    // Objects are shared between engine threads, so the count changes atomically.
    const long count = _InterlockedDecrement(reinterpret_cast<long*>(&a_object._refCount));
    if (count == 0) {
        a_object.DeleteThis();
    }
}

// The merged bhkShape does not declare that it overrides this slot; this view does. The merged unit for the callee
// has it as a free function, which cannot be called for a class with virtual functions.
class BhkShape_1082f90 : public bhkShape_10ad220
{
public:
    void AdjustRefCount(bool a_increment) override;  // 26, callee at 0x1082f90, declared only
};

class BhkConvexTransformShape_10ad3a0 : public BhkShape_1082f90
{
public:
    void AdjustRefCount(bool a_increment) override;  // 26, compared: 0x10ad3a0

    // The wrapper of the child of the Havok shape, or null.
    bhkShape_10ad220* GetChildWrapper() const
    {
        const hkpConvexTransformShape* shape = static_cast<const hkpConvexTransformShape*>(Gethk());
        return shape ? shape->GetChildWrapper() : nullptr;
    }

    // Takes a reference to the wrapper of the child shape.
    void AddbhkShapeRef()
    {
        if (bhkShape_10ad220* child = GetChildWrapper()) {
            IncRefCount_10ad3a0(*child);
        }
    }

    // Gives up the reference to the wrapper of the child shape. Whatever that destroys is charged to one memory context.
    void RembhkShapeRef()
    {
        AutoMemContext context(0x35);
        if (bhkShape_10ad220* child = GetChildWrapper()) {
            DecRefCount_10ad3a0(*child);
        }
    }
};
