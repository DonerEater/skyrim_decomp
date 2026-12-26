// Source exposure: mixed (FO3 sibling; FO4 sibling; FNV sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::Functionee2030, NiNode::unk00, NiNode::children: GUESS(low)
// NiRefObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::refCount, NiRefObject::unk0C: GUESS(low)
// NiAVObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::unk10, NiAVObject::parent, NiAVObject::parentIndex: GUESS(low)
// NiPointer, NiPointer::ptr: GUESS(low)
// NiTObjectArray, NiTObjectArray::data, NiTObjectArray::size, NiTObjectArray::freeSize, NiTObjectArray::esize: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp (NiPointer::operator= resemblance, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp (NiPointer::~NiPointer resemblance, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp (NiPointer::~NiPointer resemblance, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (NiPointer::~NiPointer resemblance, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp (NiRefObject::DecRefCount resemblance, CC0-1.0).
// Resemblance: the origin check reports NiPointer::operator=, NiPointer::~NiPointer, and NiRefObject::DecRefCount as similar to the sibling files listed above (CC0-1.0); not adapted from them.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // MSVC intrusive reference-count decrement using platform atomic intrinsic.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiNode;

class NiAVObject : public NiRefObject {
public:
    std::uint8_t unk10[32];    // 10
    NiNode* parent;            // 30
    std::int32_t parentIndex;  // 38
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent");
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex");

template <class T>
class NiPointer {
public:
    explicit NiPointer(T* a_ptr = nullptr)
        : ptr(a_ptr)
    {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (ptr != a_ptr) {
            T* old = ptr;
            ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }

private:
    T* ptr;
};

template <class T>
class NiTObjectArray {
public:
    T* data;                 // 00
    std::uint16_t size;      // 08
    std::uint16_t freeSize;  // 0A
    std::uint16_t esize;     // 0C
};
static_assert(offsetof(NiTObjectArray<NiPointer<NiAVObject>>, data) == 0x00, "NiTObjectArray::data");
static_assert(offsetof(NiTObjectArray<NiPointer<NiAVObject>>, freeSize) == 0x0A, "NiTObjectArray::freeSize");
static_assert(offsetof(NiTObjectArray<NiPointer<NiAVObject>>, esize) == 0x0C, "NiTObjectArray::esize");

class NiNode {
public:
    void Functionee2030();

    std::uint8_t unk00[280];                    // 000
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 118
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children");
static_assert(offsetof(NiNode, children.freeSize) == 0x122, "NiNode::children.freeSize");
