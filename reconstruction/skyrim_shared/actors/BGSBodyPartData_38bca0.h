// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSBodyPartData_38bca0, CollectFlaggedParts, parts, kPartCount: GUESS(low) STANDIN
// BodyPart_38bca0, IsFlagged, flags: GUESS(low) STANDIN
// PartList_38bca0, PushFront, item, next, PartNode_38bca0: GUESS(low) STANDIN
// PartHeap_38bca0, Initialize, Allocate, g_partHeap_369a810, g_partHeapState_369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PartHeap_38bca0
{
    void Initialize(std::uint32_t* state);  // external
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);  // external
};

extern PartHeap_38bca0 g_partHeap_369a810;
extern std::uint32_t g_partHeapState_369ac98;

struct BodyPart_38bca0
{
    // guess: the part takes part in the collected set.
    bool IsFlagged() const { return (flags & 2) != 0; }

    std::uint8_t unk00[0x7C];
    std::uint8_t flags;  // 7C
};

struct PartNode_38bca0
{
    static void* operator new(std::size_t size)
    {
        if (g_partHeapState_369ac98 != 2) {
            g_partHeap_369a810.Initialize(&g_partHeapState_369ac98);
        }
        return g_partHeap_369a810.Allocate(size, 0, false);
    }

    explicit PartNode_38bca0(BodyPart_38bca0* value) : item(value), next(nullptr) {}

    BodyPart_38bca0* item;  // 00
    PartNode_38bca0* next;  // 08
};

// A singly linked list whose head node is stored inline.
struct PartList_38bca0
{
    void PushFront(BodyPart_38bca0* value)
    {
        if (item) {
            PartNode_38bca0* node = new PartNode_38bca0(item);
            node->next = next;
            next = node;
        }
        item = value;
    }

    BodyPart_38bca0* item;  // 00
    PartNode_38bca0* next;  // 08
};

struct BGSBodyPartData_38bca0
{
    static constexpr std::uint32_t kPartCount = 6;

    void CollectFlaggedParts(PartList_38bca0* list);  // compared: 0x38bca0

    std::uint8_t unk00[0x50];
    BodyPart_38bca0* parts[kPartCount];  // 50
};
