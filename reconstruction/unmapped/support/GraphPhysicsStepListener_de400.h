// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkIWorldStepListener, GraphPhysicsStepListener: EXE_RTTI
// ReadWriteLockce3230, ArrayStoragece0cb0, ArraySizece0970, PointerArray_de400, Elementbd72b0, data, capacity, size, lock, unk00, unk10, unk18, unk108, unk120, g_graphPhysicsListener20c5b40: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class ReadWriteLockce3230
{
public:
    ReadWriteLockce3230();  // callee at 0xce3230

    std::uint64_t unk00;  // 00
};

// The block of an engine array.
class ArrayStoragece0cb0
{
public:
    ArrayStoragece0cb0();   // callee at 0xce0cb0
    ~ArrayStoragece0cb0();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class ArraySizece0970
{
public:
    ArraySizece0970();  // callee at 0xce0970

    std::uint32_t size;  // 00
};

class PointerArray_de400 : public ArrayStoragece0cb0, public ArraySizece0970
{
};
static_assert(sizeof(PointerArray_de400) == 0x18, "PointerArray_de400 size");

class Elementbd72b0
{
public:
    Elementbd72b0();   // callee at 0xbd72b0
    ~Elementbd72b0();  // callee at 0x555d00

    void* unk00;  // 00
};

class bhkIWorldStepListener
{
public:
    virtual ~bhkIWorldStepListener() {}
};

class GraphPhysicsStepListener : public bhkIWorldStepListener
{
public:
    GraphPhysicsStepListener() : unk10(0), unk120(nullptr) {}
    virtual ~GraphPhysicsStepListener();

    ReadWriteLockce3230 lock;       // 008
    std::uint32_t       unk10;      // 010
    Elementbd72b0       unk18[30];  // 018
    PointerArray_de400  unk108;     // 108
    void*               unk120;     // 120
};
static_assert(offsetof(GraphPhysicsStepListener, unk18) == 0x18, "GraphPhysicsStepListener::unk18 offset");
static_assert(offsetof(GraphPhysicsStepListener, unk108) == 0x108, "GraphPhysicsStepListener::unk108 offset");
static_assert(offsetof(GraphPhysicsStepListener, unk120) == 0x120, "GraphPhysicsStepListener::unk120 offset");

extern GraphPhysicsStepListener g_graphPhysicsListener20c5b40;  // data at 0x20c5b40
