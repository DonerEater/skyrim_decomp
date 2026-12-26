// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PushInputContext: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrayBasecef8a0, ArrayHeapAllocatorcef8a0, ArrayAllocatorFunctorcef8a0, InputContextID, ContextStackcf2a40, ControlMap_cef8a0: GUESS(low) STANDIN
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, Functionce0a20, a_allocator, a_capacity, size, unk04, data, capacity, unk0C, Allocator, a_owner, owner, back, items, a_index, Append, a_context, index, Functioncf2a40, unk000, contextStack: GUESS(low)
// Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor: GUESS(low); named after the members of BSTArrayBase in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// kGameplay, kConsole, kTotal: GUESS(low); named after the members of ControlMap in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

// guess: the growth step that all engine arrays share.
class ArrayBasecef8a0
{
public:
    // guess: how the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() = default;
    };

    std::uint32_t Functionce0a20(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class ArrayHeapAllocatorcef8a0
{
public:
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class Allocator>
struct ArrayAllocatorFunctorcef8a0 : public ArrayBasecef8a0::IAllocatorFunctor
{
    explicit ArrayAllocatorFunctorcef8a0(Allocator* a_owner) :
        owner(a_owner)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~ArrayAllocatorFunctorcef8a0() override {}

    Allocator* owner;  // 08
};

enum class InputContextID : std::int32_t
{
    kGameplay = 0,
    kConsole = 2,
    kTotal = 18
};

class ContextStackcf2a40 : public ArrayHeapAllocatorcef8a0, public ArrayBasecef8a0
{
public:
    InputContextID& back()
    {
        InputContextID* const items = static_cast<InputContextID*>(data);
        return items[size - 1];
    }
    InputContextID& operator[](std::uint32_t a_index) { return static_cast<InputContextID*>(data)[a_index]; }
    void Append(InputContextID a_context)
    {
        const std::uint32_t index = Functionce0a20(ArrayAllocatorFunctorcef8a0<ArrayHeapAllocatorcef8a0>(this), capacity, sizeof(InputContextID));
        if (index != 0xFFFFFFFF) {
            (*this)[index] = a_context;
        }
    }
    bool Functioncf2a40(std::uint32_t a_index, const InputContextID& a_context);
};

class ControlMap_cef8a0
{
public:
    void PushInputContext(InputContextID a_context);

    std::uint8_t unk000[0x108];       // 000
    ContextStackcf2a40 contextStack;  // 108
};
