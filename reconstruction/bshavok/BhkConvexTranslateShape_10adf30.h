// Source exposure: mixed (the pinned image listing; the image's run-time type information; the 2013 linker map; CommonLibSSE-NG declarations; further sources as the included headers state).
// Code origin: stamped as a twin of 0x10ad3a0 (bshavok/BhkConvexTransformShape_10ad3a0, same change); only the Havok shape differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTranslateShape_10adf30: STANDIN EXE_RTTI; the class is bhkConvexTranslateShape, its bases bhkConvexShape and bhkSphereRepShape are left out
// bhkRefObject::AdjustRefCount, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 2013 map has a virtual Link(bool) in the same classes
// AddbhkShapeRef, RembhkShapeRef: SYMBOLS(tesv-2013-map)
// GetChildWrapper: GUESS(low)
// Adapted bodies: the compared body and the helpers, from its twin 0x10ad3a0 (bshavok/BhkConvexTransformShape_10ad3a0, same change)
#pragma once

#include "BhkConvexTranslateShape_10addc0.h"
#include "BhkConvexTransformShape_10ad3a0.h"

class BhkConvexTranslateShape_10adf30 : public BhkShape_1082f90
{
public:
    void AdjustRefCount(bool a_increment) override;  // 26, compared: 0x10adf30

    // The wrapper of the child of the Havok shape, or null.
    bhkShape_10ad220* GetChildWrapper() const
    {
        const hkpConvexTranslateShape* shape = static_cast<const hkpConvexTranslateShape*>(Gethk());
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
