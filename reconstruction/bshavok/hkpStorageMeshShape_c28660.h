// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpConstraintChainInstance (reconstruction/bshavok/hkpConstraintChainInstance_b78480.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpStorageMeshShape, hkpMeshShape, hkpShapeContainer: EXE_RTTI STANDIN; the class whose table the destructor stores, the base it hands over to and the base at 0x20
// unk28, unk80, ReleaseAll, a_items, i: GUESS(low); offsets from the image, purposes unknown
// hkpShape: from bshavok/hkpShape.h, labelled there
// Sharedaa2770, hkHeapArray, ClearAndDeallocate: from bshavok/hkpUnaryAction_b50130.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpShape.h"
#include "bshavok/hkpUnaryAction_b50130.h"

// The second base of the shapes that hold other shapes; only its table is declared.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer() {}
};

// The base class; hkpShapeCollection, which stands between it and its two bases, is not spelled out.
class hkpMeshShape : public hkpShape, public hkpShapeContainer
{
public:
    virtual ~hkpMeshShape();  // callee at 0xc28fa0

    std::uint8_t unk28[0x58];  // 28
};
static_assert(sizeof(hkpMeshShape) == 0x80, "the size its deleting destructor passes to the delete");

// A mesh shape that, by its name, stores its geometry itself. The merged hkpStorageMeshShape_c55fa0.h declares a class of this name with
// other members and without the bases.
class hkpStorageMeshShape : public hkpMeshShape
{
public:
    // Gives up the references it holds and the storage of the array.
    virtual ~hkpStorageMeshShape();  // compared: 0xc28660

    hkHeapArray<Sharedaa2770*> unk80;  // 80
};
static_assert(offsetof(hkpStorageMeshShape, unk80) == 0x80, "hkpStorageMeshShape::unk80 offset");
static_assert(sizeof(hkpStorageMeshShape) == 0x90, "the size its deleting destructor passes to the delete");
