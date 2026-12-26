// Source exposure: mixed (this project's unit for 0x861fc0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject_3fa430, Quarter_3fa430, PointerArray_3fa430, BodyArray_3fa430, CellMopp_3fa430: GUESS(low) STANDIN
// g_objectCount331c620, refCount, _InterlockedIncrement, unk00, unk08, unk18, unk20, unk28, a_maxSize, a_growBy, maxSize, size, usedSize, growBy, base, Allocate, a_count, g_cellMoppCount31e0b14, unk10, quarters, bodies: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Counts the objects of the engine.
// volatile: the interlocked intrinsic takes a pointer to one, and other threads change it.
extern volatile long g_objectCount331c620;  // data at 0x331c620

class NiRefObject_3fa430
{
public:
    NiRefObject_3fa430() : refCount(0)
    {
        // objects are made on several threads
        _InterlockedIncrement(&g_objectCount331c620);
    }
    virtual ~NiRefObject_3fa430();  // 00

    std::uint32_t refCount;  // 08
};

// guess: one of the four quarters of the cell.
struct Quarter_3fa430
{
    Quarter_3fa430();   // callee at 0x3fb280
    ~Quarter_3fa430();  // callee at 0x3fb420

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// An array of counted pointers.
class PointerArray_3fa430
{
public:
    PointerArray_3fa430(std::uint16_t a_maxSize, std::uint16_t a_growBy)
    {
        maxSize = a_maxSize;
        size = 0;
        usedSize = 0;
        growBy = a_growBy;
        base = a_maxSize > 0 ? Allocate(a_maxSize) : nullptr;
    }
    virtual ~PointerArray_3fa430();  // 00

    static void** Allocate(std::uint32_t a_count);

    void**        base;      // 08
    std::uint16_t maxSize;   // 10
    std::uint16_t size;      // 12
    std::uint16_t usedSize;  // 14
    std::uint16_t growBy;    // 16
};

// The same for rigid bodies.
class BodyArray_3fa430 : public PointerArray_3fa430
{
public:
    BodyArray_3fa430() : PointerArray_3fa430(0, 1) {}
    ~BodyArray_3fa430() override;
};

extern std::int32_t g_cellMoppCount31e0b14;  // data at 0x31e0b14

class CellMopp_3fa430 : public NiRefObject_3fa430
{
public:
    CellMopp_3fa430();  // compared: 0x3fa430
    ~CellMopp_3fa430() override;

    void*            unk10;        // 10
    Quarter_3fa430   quarters[4];  // 18
    BodyArray_3fa430 bodies;       // D8
};
