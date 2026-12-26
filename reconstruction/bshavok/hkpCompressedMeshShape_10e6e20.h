// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBaseObject_10e6e20, hkReferencedObject_10e6e20, hkpShape_10e6e20, hkpShapeContainer_10e6e20, hkpShapeCollection_10e6e20, hkpCompressedMeshShape_10e6e20: EXE_RTTI STANDIN; the merged declarations have no constructor for a loaded object
// FinishFlag10e6e20, finishing, type, collectionType, unk10, unk1C, unk28, unk2A, unk08, a_flag: GUESS(low)
// Pieces10e6e20, data, size, capacityAndFlags, PieceView10e6e20, first, stride, unk0A, count, view, pieces, unk30, kStride, kCollectionType3, kCollectionType6, kShapeType0, kShapeType7, kShapeType10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Says whether a constructor has to finish an object that was loaded from a file.
struct FinishFlag10e6e20
{
    std::int32_t finishing;  // 00
};

class hkBaseObject_10e6e20
{
public:
    virtual ~hkBaseObject_10e6e20() {}
};

class hkReferencedObject_10e6e20 : public hkBaseObject_10e6e20
{
public:
    explicit hkReferencedObject_10e6e20(FinishFlag10e6e20) {}

    std::uint64_t unk08;  // 08
};

class hkpShape_10e6e20 : public hkReferencedObject_10e6e20
{
public:
    static constexpr std::uint32_t kShapeType0 = 0x0;
    static constexpr std::uint32_t kShapeType7 = 0x7;
    static constexpr std::uint32_t kShapeType10 = 0x10;

    explicit hkpShape_10e6e20(FinishFlag10e6e20 a_flag) :
        hkReferencedObject_10e6e20(a_flag)
    {
        if (a_flag.finishing != 0) {
            type = kShapeType0;
        }
    }

    std::uint64_t unk10;  // 10
    std::uint32_t type;   // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(hkpShape_10e6e20) == 0x20, "hkpShape_10e6e20 size");

class hkpShapeContainer_10e6e20
{
public:
    virtual ~hkpShapeContainer_10e6e20() {}
};

class hkpShapeCollection_10e6e20 : public hkpShape_10e6e20, public hkpShapeContainer_10e6e20
{
public:
    static constexpr std::uint8_t kCollectionType3 = 3;
    static constexpr std::uint8_t kCollectionType6 = 6;

    explicit hkpShapeCollection_10e6e20(FinishFlag10e6e20 a_flag) :
        hkpShape_10e6e20(a_flag)
    {
        if (a_flag.finishing != 0) {
            type = kShapeType7;
            collectionType = kCollectionType3;
        }
    }

    std::uint8_t unk28;           // 28
    std::uint8_t collectionType;  // 29
    std::uint8_t unk2A[6];        // 2A
};
static_assert(sizeof(hkpShapeCollection_10e6e20) == 0x30, "hkpShapeCollection_10e6e20 size");

struct Pieces10e6e20
{
    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

// A second way to read the pieces, which has to be set again after loading.
struct PieceView10e6e20
{
    static constexpr std::uint16_t kStride = 0x10;

    void*         first;   // 00
    std::uint16_t stride;  // 08
    std::uint8_t  unk0A[6];  // 0A
};
static_assert(sizeof(PieceView10e6e20) == 0x10, "PieceView10e6e20 size");

class hkpCompressedMeshShape_10e6e20 : public hkpShapeCollection_10e6e20
{
public:
    explicit hkpCompressedMeshShape_10e6e20(FinishFlag10e6e20 a_flag);  // compared: 0x10e6e20
    ~hkpCompressedMeshShape_10e6e20() override;

    std::uint8_t     unk30[0xC8];  // 030
    PieceView10e6e20 view;         // 0F8
    Pieces10e6e20    pieces;       // 108
};
static_assert(offsetof(hkpCompressedMeshShape_10e6e20, view) == 0xF8, "view offset");
static_assert(offsetof(hkpCompressedMeshShape_10e6e20, pieces) == 0x108, "pieces offset");
