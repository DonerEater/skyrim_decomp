// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// AnimationFileManagerSingleton_be82c0, Request, Queue_be75d0, AnimationEntry_be82c0: GUESS(low) STANDIN
// ScrapAllocator_be82c0, heap, data, capacity, Release_ce11f0: GUESS(low) STANDIN
// ArrayBase_be82c0, size, NameArray_be82c0: GUESS(low) STANDIN
// NameSource_be82c0, CollectNames_bea4f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

class AnimationEntry_be82c0;

// Storage of an array that lives on a scratch heap.
struct ScrapAllocator_be82c0
{
    ScrapAllocator_be82c0() : heap(nullptr), data(nullptr), capacity(0) {}

    void Release_ce11f0();  // external

    void* heap;              // 00
    void* data;              // 08
    std::uint32_t capacity;  // 10
};

struct ArrayBase_be82c0
{
    ArrayBase_be82c0();   // external
    ~ArrayBase_be82c0();  // external

    std::uint32_t size;  // 00
};

struct NameArray_be82c0 : ScrapAllocator_be82c0, ArrayBase_be82c0
{
    ~NameArray_be82c0()
    {
        if (data) {
            Release_ce11f0();
            size = 0;
        }
    }
};

struct NameSource_be82c0
{
    bool CollectNames_bea4f0(NameArray_be82c0& names, bool& flag);  // external
};

struct AnimationFileManagerSingleton_be82c0
{
    AnimationEntry_be82c0* Request(std::uint32_t kind, void* first, void* second, void* third,
                                   NameSource_be82c0* source);  // compared: 0xbe82c0
    AnimationEntry_be82c0* Queue_be75d0(std::uint32_t kind, NameArray_be82c0& names, void* extra, void* first,
                                        void* second, void* third, bool flag);  // external
};
