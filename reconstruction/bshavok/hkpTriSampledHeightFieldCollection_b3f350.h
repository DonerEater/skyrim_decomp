// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriSampledHeightFieldCollection_b3f350, hkpBvTreeShape_b3f350, hkpTriSampledHeightFieldBvTreeShape_b3f350, hkpSingleShapeContainer_b3f350: EXE_RTTI STANDIN; the merged declarations have no constructor for a loaded object
// kCollectionType2, kShapeType8, kTreeType1, kTreeType2, treeType, unk21, container, FinishCollection_b3f350, FinishTree_b3f2e0, a_object, a_flag: GUESS(low)
// hkpSingleShapeContainer::childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpSingleShapeContainer.h
// childSize: GUESS(low); as in the merged hkpTriSampledHeightFieldBvTreeShape_b4a1e0.h
// hkpShape_10e6e20, hkpShapeCollection_10e6e20, FinishFlag10e6e20: from hkpCompressedMeshShape_10e6e20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCompressedMeshShape_10e6e20.h"

// The triangles of a height field as a collection of shapes.
class hkpTriSampledHeightFieldCollection_b3f350 : public hkpShapeCollection_10e6e20
{
public:
    static constexpr std::uint8_t kCollectionType2 = 2;

    explicit hkpTriSampledHeightFieldCollection_b3f350(FinishFlag10e6e20 a_flag) :
        hkpShapeCollection_10e6e20(a_flag)
    {
        if (a_flag.finishing != 0) {
            type = kShapeType7;  // NOTE: the base has just set the same kind; the original sets it again
            collectionType = kCollectionType2;
        }
    }
};

// A shape that finds the parts of another one with a tree of bounds.
class hkpBvTreeShape_b3f350 : public hkpShape_10e6e20
{
public:
    static constexpr std::uint32_t kShapeType8 = 0x8;
    static constexpr std::uint8_t kTreeType1 = 1;
    static constexpr std::uint8_t kTreeType2 = 2;

    explicit hkpBvTreeShape_b3f350(FinishFlag10e6e20 a_flag) :
        hkpShape_10e6e20(a_flag)
    {
        if (a_flag.finishing != 0) {
            type = kShapeType8;
            treeType = kTreeType2;
        }
    }

    std::uint8_t treeType;  // 20
    std::uint8_t unk21[7];  // 21
};
static_assert(sizeof(hkpBvTreeShape_b3f350) == 0x28, "hkpBvTreeShape_b3f350 size");

// Holds one shape.
class hkpSingleShapeContainer_b3f350 : public hkpShapeContainer_10e6e20
{
public:
    // Leaves the loaded child alone.
    explicit hkpSingleShapeContainer_b3f350(FinishFlag10e6e20) {}

    const hkpShape_10e6e20* childShape;  // 08
};
static_assert(sizeof(hkpSingleShapeContainer_b3f350) == 0x10, "hkpSingleShapeContainer_b3f350 size");

// The tree over the triangles of a height field.
class hkpTriSampledHeightFieldBvTreeShape_b3f350 : public hkpBvTreeShape_b3f350
{
public:
    explicit hkpTriSampledHeightFieldBvTreeShape_b3f350(FinishFlag10e6e20 a_flag) :
        hkpBvTreeShape_b3f350(a_flag),
        container(a_flag)
    {
        if (a_flag.finishing != 0) {
            type = kShapeType8;  // NOTE: the base has just set the same kind; the original sets it again
            treeType = kTreeType1;
        }
    }

    hkpSingleShapeContainer_b3f350 container;  // 28
    std::int32_t                   childSize;  // 38
};
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape_b3f350, container) == 0x28, "container offset");

// Finish an object that was loaded from a file: they set its function tables and, when asked to, its kinds of shape again.
void FinishCollection_b3f350(void* a_object, FinishFlag10e6e20 a_flag);  // compared: 0xb3f350
void FinishTree_b3f2e0(void* a_object, FinishFlag10e6e20 a_flag);        // compared: 0xb3f2e0
