// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: Obj3de840::Array::~Array (inline helper), treated as adapted: shaped like BSTArray::~BSTArray and BSTArray::release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, include/RE/B/BSTArray.h:641, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj3de840, Obj3de840::HeapAllocator, Obj3de840::ArrayBase, Obj3de840::Array, Obj3de840::first, Obj3de840::second: GUESS(low)
// Part3de840: GUESS(low) STANDIN; its members are those that the merged Obj4a6630.h found in the constructor, with the types that EventData_4a6630 has in skyrim_shared/actors/PlayerCharacter_74ad20.h
// Pointers3de840, unk10, unk18, unk20, unk28, unk30, unk00, unk08, unk38, unk40, unk50, unk58, unk60, unk64, unk98, unkA0, unkA1, unkA2, unkA3, unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Two pointers that start empty.
struct Pointers3de840
{
    // Starts with two null pointers.
    Pointers3de840() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 0x00
    void* unk08;  // 0x08
};

// The first part, which starts empty.
class Part3de840
{
public:
    Part3de840();  // callee at 0x4a6630, declared only

    void* unk00;  // 0x00
    void* unk08;  // 0x08
    void* unk10;  // 0x10
    void* unk18;  // 0x18
    void* unk20;  // 0x20
    bool unk28;   // 0x28
    void* unk30;  // 0x30
};
static_assert(sizeof(Part3de840) == 0x38, "Part3de840 size");

class Obj3de840
{
public:
    class HeapAllocator
    {
    public:
        HeapAllocator();  // callee at 0xce0cb0, declared only
        ~HeapAllocator();
        void Deallocate();

        void* data;              // 0x00
        std::uint32_t capacity;  // 0x08
    };

    class ArrayBase
    {
    public:
        ArrayBase();  // callee at 0xce0970, declared only
        ~ArrayBase();

        std::uint32_t size;  // 0x00
    };

    class Array : public HeapAllocator, public ArrayBase
    {
    public:
        ~Array()
        {
            if (data != nullptr) {
                Deallocate();
                size = 0;
            }
        }
    };

    // Starts empty, with a pointer to the first array. The last member is not set.
    Obj3de840() :
        unk38(nullptr),
        unk40(),
        unk50(0),
        unk58(0),
        unk60(0),
        unk64(false),
        unk98(0),
        unkA0(false),
        unkA1(false),
        unkA2(false),
        unkA3(false)
    {
        // NOTE: the original sets this pointer twice. It is null while the arrays are constructed, and points to the first
        // one only when that array exists.
        unk38 = &first;
    }

    ~Obj3de840();  // compared: 0x3de840

    Part3de840 unk00;          // 0x00
    Array* unk38;              // 0x38
    Pointers3de840 unk40;      // 0x40
    std::uint32_t unk50;       // 0x50
    std::uint64_t unk58;       // 0x58
    std::uint32_t unk60;       // 0x60
    bool unk64;                // 0x64
    Array first;               // 0x68
    Array second;              // 0x80
    std::uint64_t unk98;       // 0x98
    bool unkA0;                // 0xA0
    bool unkA1;                // 0xA1
    bool unkA2;                // 0xA2
    bool unkA3;                // 0xA3
    std::uint64_t unkA8;       // 0xA8
};
static_assert(sizeof(Obj3de840) == 0xB0, "Obj3de840 size");
