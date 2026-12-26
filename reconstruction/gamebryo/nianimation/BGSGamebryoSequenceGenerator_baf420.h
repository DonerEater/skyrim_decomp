// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSGamebryoSequenceGenerator_baf420, BGSGamebryoSequenceGenerator_baf420Base, BGSGamebryoSequenceGenerator_baf420Name: GUESS(low) STANDIN
// BGSGamebryoSequenceGenerator_baf420Ref, BGSGamebryoSequenceGenerator_baf420Entry, BGSGamebryoSequenceGenerator_baf420Array: GUESS(low) STANDIN
// BGSGamebryoSequenceGenerator_baf420Allocator, Slot00, Slot01, Slot02, Slot03, FreeBuffer, Get, g_unk_20bce08: GUESS(low) STANDIN
// Release, text, object, data, size, capacity, unk00, unk08, unk30, unk40, unk58: GUESS(low)
#pragma once

#include <cstdint>

// guess: the shared allocator that owns the storage of these arrays.
struct BGSGamebryoSequenceGenerator_baf420Allocator
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void FreeBuffer(void* data, int bytes);

    // The one shared instance.
    static BGSGamebryoSequenceGenerator_baf420Allocator& Get();
};

extern BGSGamebryoSequenceGenerator_baf420Allocator g_unk_20bce08;

inline BGSGamebryoSequenceGenerator_baf420Allocator& BGSGamebryoSequenceGenerator_baf420Allocator::Get()
{
    return g_unk_20bce08;
}

// guess: a reference-counted object; Release drops one reference.
struct BGSGamebryoSequenceGenerator_baf420Ref
{
    void Release();
};

// One array entry: data this function does not touch, then a counted reference.
struct BGSGamebryoSequenceGenerator_baf420Entry
{
    ~BGSGamebryoSequenceGenerator_baf420Entry()
    {
        if (object) {
            object->Release();
        }
        object = nullptr;
    }

    std::uint8_t unk00[0x10];                        // 00
    BGSGamebryoSequenceGenerator_baf420Ref* object;  // 10
};
static_assert(sizeof(BGSGamebryoSequenceGenerator_baf420Entry) == 0x18, "entry size");

// An owned array; a set top bit of capacity means the storage is not owned.
struct BGSGamebryoSequenceGenerator_baf420Array
{
    BGSGamebryoSequenceGenerator_baf420Entry* data;  // 00
    int size;                                        // 08
    int capacity;                                    // 0C
};

// guess: an owned string; its destructor frees the text.
struct BGSGamebryoSequenceGenerator_baf420Name
{
    ~BGSGamebryoSequenceGenerator_baf420Name();

    char* text;  // 00
};

// guess: the polymorphic base; its destructor is out of line.
struct BGSGamebryoSequenceGenerator_baf420Base
{
    virtual ~BGSGamebryoSequenceGenerator_baf420Base();

    std::uint8_t unk08[0x28];  // 08
};

struct BGSGamebryoSequenceGenerator_baf420 : BGSGamebryoSequenceGenerator_baf420Base
{
    ~BGSGamebryoSequenceGenerator_baf420() override;

    std::uint64_t unk30;                               // 30
    BGSGamebryoSequenceGenerator_baf420Name unk38;     // 38
    std::uint8_t unk40[0x18];                          // 40
    BGSGamebryoSequenceGenerator_baf420Array unk58;    // 58
};
static_assert(sizeof(BGSGamebryoSequenceGenerator_baf420) == 0x68, "size");
