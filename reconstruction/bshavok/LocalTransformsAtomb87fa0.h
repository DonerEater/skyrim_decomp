// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkpConstraintAtom.h; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalTransformsAtomb87fa0, AtomTransformb87fa0, AtomVectorb87fa0, AtomVectorb87fa0::quad, a_other: GUESS(low) STANDIN; hkpSetLocalTransformsConstraintAtom of hkpConstraintAtom.h with its two transforms as vectors instead of plain floats
// hkpSetLocalTransformsConstraintAtom::transformA, hkpSetLocalTransformsConstraintAtom::transformB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the two members of LocalTransformsAtomb87fa0
// hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the two fields of AtomTransformb87fa0, as in hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpConstraintAtom.h"

// Four floats that are copied together.
struct AtomVectorb87fa0
{
    AtomVectorb87fa0& operator=(const AtomVectorb87fa0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// Three axes and a position.
struct AtomTransformb87fa0
{
    AtomVectorb87fa0 rotation[3];  // 00
    AtomVectorb87fa0 translation;  // 30
};
static_assert(sizeof(AtomTransformb87fa0) == 0x40, "AtomTransformb87fa0 size");

// Where the constraint sits in each of the two bodies.
struct LocalTransformsAtomb87fa0 : public hkpConstraintAtom
{
    AtomTransformb87fa0 transformA;  // 10
    AtomTransformb87fa0 transformB;  // 50
};
static_assert(offsetof(LocalTransformsAtomb87fa0, transformA) == 0x10, "transformA offset");
static_assert(sizeof(LocalTransformsAtomb87fa0) == 0x90, "LocalTransformsAtomb87fa0 size");
