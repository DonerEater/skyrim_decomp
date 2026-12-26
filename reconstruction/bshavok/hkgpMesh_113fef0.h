// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh: EXE_RTTI
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb: EXE_RTTI
// hkgpAbstractMesh: EXE_RTTI; a template there, its arguments are left out
// unk18, unk20, unk30, unk60, unk70, ElementList, clear, g_meshAllocator, unk00, unk08, unk10, unk28, unk40, unk50, unkD0, unkE0, unkF0, unk100, unk108, unk10C, unk110: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The elements of a mesh in one linked list.
struct ElementList
{
    ElementList() :
        unk00(nullptr),
        unk08(nullptr),
        unk10(0)
    {}

    void*        unk00;  // 00
    void*        unk08;  // 08
    std::int32_t unk10;  // 10
};

namespace hkAabbTreeData
{
    struct hkAabbTreeAabb;
}

template <class, class>
class hkAabbTree;

// The boxes of the triangles in a tree. The virtual functions after the destructor are not declared.
template <>
class hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int>
{
public:
    hkAabbTree();  // callee at 0x1130ec0
    virtual ~hkAabbTree();

    void*          unk10;  // 10
    std::uint64_t  unk18;  // 18, starts as the largest 32-bit integer
    hkArray<void*> unk20;  // 20
    hkArray<void*> unk30;  // 30
    hkVector4      unk40;  // 40
    hkVector4      unk50;  // 50
    hkVector4      unk60;  // 60
    hkVector4      unk70;  // 70
};
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int>) == 0x80, "hkAabbTree size");

extern void* g_meshAllocator;  // 0x20d2f30

// The two lists of a mesh: its vertices and its triangles.
class hkgpAbstractMesh : public hkReferencedObject
{
public:
    ElementList unk10;  // 10
    ElementList unk28;  // 28
};

// Triangles that know their neighbours.
class hkgpMesh : public hkgpAbstractMesh
{
public:
    hkgpMesh();
    ~hkgpMesh() override;

    void clear();  // callee at 0x1140120

    void**         unk40;   // 40
    hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int> unk50;  // 50
    hkArray<void*> unkD0;   // D0
    hkArray<void*> unkE0;   // E0
    hkArray<void*> unkF0;   // F0
    void*          unk100;  // 100
    std::int32_t   unk108;  // 108
    float          unk10C;  // 10C
    float          unk110;  // 110
};
