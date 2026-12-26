// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkNativeResource_c3d1f0::~hkNativeResource_c3d1f0, hkNativeResource_c3d1f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkBaseObject_c3d1f0, hkResource_c3d1f0, hkByteArray_c3d1f0, Unload_c3d1f0, buffer, data, size, capacityAndFlags, contents, contentsTypeName, memSizeAndFlags, referenceCount, a_buffer, a_bufferSize, kDontFree: GUESS(low); a resource that owns one packfile buffer
// ArrayHeap, ArrayHeap::BlockFree, GetArrayHeap, g_arrayHeap: GUESS(low); the physics library heap declared in LocalPointerArray_1b2b10.h
#pragma once

#include "LocalPointerArray_1b2b10.h"

#include <cstdint>

void Unload_c3d1f0(void* a_buffer, int a_bufferSize);  // callee at 0xc3cda0

// Partial view of hkBaseObject: its destructor only. No data members: partial view of hkBaseObject.
class hkBaseObject_c3d1f0 {
public:
    virtual ~hkBaseObject_c3d1f0() throw() {}
};

class hkResource_c3d1f0 : public hkBaseObject_c3d1f0 {
public:
    ~hkResource_c3d1f0() throw() override {}

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
};

// A byte array that gives its storage back to the library heap.
class hkByteArray_c3d1f0 {
public:
    static constexpr int kDontFree = 0x80000000;

    ~hkByteArray_c3d1f0() throw()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetArrayHeap().BlockFree(data, capacityAndFlags & 0x3fffffff);
        }
        data = nullptr;
        capacityAndFlags = kDontFree;
    }

    char* data;            // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

// A loaded packfile together with its contents.
class hkNativeResource_c3d1f0 : public hkResource_c3d1f0 {
public:
    ~hkNativeResource_c3d1f0() throw() override;  // compared: 0xc3d1f0

    hkByteArray_c3d1f0 buffer;     // 10
    void* contents;                // 20
    const char* contentsTypeName;  // 28
};
