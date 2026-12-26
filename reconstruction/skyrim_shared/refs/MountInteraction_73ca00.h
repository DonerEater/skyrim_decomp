// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h (the constructor of the reserving array); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MountInteraction, RefrInteraction: EXE_RTTI; the merged MountInteraction_73cac0.h has neither the base nor the array
// BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, unk08, MountArrayFunctor, Allot, Realloc, Free, storage, MountArray, entries, data, capacity, unk0C, count, unk04, a_actor, a_mount, a_initialCount, a_functor, a_count, a_stride, a_capacity, a_oldCap, a_newCap, a_copyCount, a_offset, a_storage: GUESS(low); the array types follow skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h, which has them for four-byte elements
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;

class RefrInteraction
{
public:
    RefrInteraction(Actor* a_actor, TESObjectREFR* a_mount);  // compared callee: 0x78c580
    virtual ~RefrInteraction();                                // compared callee: 0x78c5f0

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// Hands the list's storage to the out-of-line array code.
struct MountArrayFunctor
{
    virtual bool Allot(std::uint32_t a_capacity, std::uint32_t a_stride);
    virtual bool Realloc(std::uint32_t a_oldCap, std::uint32_t a_newCap, std::uint32_t a_copyCount, std::uint32_t a_offset, std::uint32_t a_stride);
    virtual void Free();
    virtual ~MountArrayFunctor() {}  // compared callee: 0x10fd00

    explicit MountArrayFunctor(void* a_storage) : storage(a_storage) {}

    void* storage;  // 08
};
static_assert(sizeof(MountArrayFunctor) == 0x10, "MountArrayFunctor size");

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();   // compared callee: 0xce0cb0
    ~BSTArrayHeapAllocator();  // compared callee: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    BSTArrayBase();   // compared callee: 0xce0970
    ~BSTArrayBase();  // compared callee: 0xce0ca0

    bool InitialReserve(MountArrayFunctor* a_functor, std::uint32_t a_count, std::uint32_t a_stride);  // compared callee: 0xce09f0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

struct MountArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    // Starts empty with room for the given number of eight-byte elements.
    explicit MountArray(std::uint32_t a_initialCount)
    {
        MountArrayFunctor functor(this);
        InitialReserve(&functor, a_initialCount, sizeof(void*));
    }
};
static_assert(sizeof(MountArray) == 0x18, "MountArray size");

class MountInteraction : public RefrInteraction
{
public:
    MountInteraction(Actor* a_actor, TESObjectREFR* a_mount);  // compared: 0x73ca00
    ~MountInteraction() override;                               // 00, declared only

    MountArray entries;  // 20
};
static_assert(offsetof(MountInteraction, entries) == 0x20, "MountInteraction::entries offset");
