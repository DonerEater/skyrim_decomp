// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_631870, Payload_631870, Slot_631870, Object_631870, DestroyValue_631870, ClearContents_631870, Tail_631870, Function_631870: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_631870
{
    std::uint32_t key;
    std::uint32_t value;
    Entry_631870* next;
};

struct Tail_631870
{
    ~Tail_631870();

    std::uint8_t unk00[0x28];
};

struct Payload_631870
{
    inline ~Payload_631870();

    std::uint8_t unk00[8];
    Tail_631870 tail;
};

void ClearContents_631870(void* contents);

inline Payload_631870::~Payload_631870()
{
    ClearContents_631870(this);
}

struct Slot_631870
{
    std::uint64_t key;
    Payload_631870* value;
    Slot_631870* next;
};

// C linkage, so that no exception state is tracked for this call.
extern "C" void DestroyValue_631870(Entry_631870* entry, std::uint32_t* value);

struct Object_631870
{
    std::uint8_t unk00[0xc];
    std::uint32_t entryCapacity;
    std::uint32_t entryFree;
    std::uint32_t entryGood;
    std::uint8_t unk18[0x10];
    Entry_631870* entries;
    std::uint8_t extra[0x3c];
    std::uint32_t slotCapacity;
    std::uint32_t slotFree;
    std::uint32_t slotGood;
    std::uint8_t unk78[0x10];
    Slot_631870* slots;
};

void Function_631870(Object_631870* object);
