// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: original, from the pinned image listing; the small array with its adapted accessor and destructor comes from Obj79b960_79b960.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray, BSTSingletonExplicit, the type-name accessors, Function7a1660, Obj17b63c0: from the included headers, labelled there
// BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite: EXE_RTTI STANDIN; partial views, declared again because the merged BSPathingStreamSimpleBufferWrite_11eb910.h has a destructor in the first slot, where the image has the function that writes a text
// WriteText, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low); virtual slots whose names are unknown, the parameter types follow the merged BSPathingStreamSimpleBufferWrite_11eb910.h
// start, cursor, bufferSize, a_text, a_buffer, a_bufferSize: GUESS(low)
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; declared again because the merged views build on an array base without the constructor and destructor of Obj79b960_79b960.h
// BSTArrayBase::IAllocatorFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate: GUESS(low); named after the slots they fill
// a_count, a_minimum, a_frontCount, a_shiftCount, a_backCount, a_itemSize, a_owner, owner, Allocator, Storage, index, a_value, kNoIndex: GUESS(low)
// g_unk192f2f8: GUESS(low); the four zero bytes that entries without a buffer point to
// SetupBuffer79db30, TypeEntry79db30, TypeEntryLists79db30, TypeNames79db30, Obj79db30, Obj79de50, Obj7a0090: STANDIN GUESS(low); the image does not name these classes
// bytes, type, name, data, dataSize, a_type, a_name, interfaceEntries, agentEntries, typeNameBuffer, typeNames, Write, a_stream, stream, nameCount, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "Obj79b960_79b960.h"
#include "unmapped/support/FreeFunction_7a1660.h"
#include "unmapped/support/Obj17b63c0.h"

extern const std::uint32_t g_unk192f2f8;

constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;  // what the growth code returns when there is no room

// Writes single values; each operation says whether the value fitted. The first twelve slots are pure in this base.
class BSPathingStreamWrite
{
public:
    virtual bool WriteText(const BSFixedString& a_text) = 0;    // 00
    virtual bool Slot01(float a_value) = 0;                     // 01
    virtual bool Slot02(std::uint64_t a_value) = 0;             // 02
    virtual bool Slot03(std::int64_t a_value) = 0;              // 03
    virtual bool Slot04(std::uint32_t a_value) = 0;             // 04
    virtual bool Slot05(std::int32_t a_value) = 0;              // 05
    virtual bool Slot06(std::uint16_t a_value) = 0;             // 06
    virtual bool Slot07(std::int16_t a_value) = 0;              // 07
    virtual bool Slot08(std::uint8_t a_value) = 0;              // 08
    virtual bool Slot09(std::int8_t a_value) = 0;               // 09
    virtual bool Slot0A(bool a_value) = 0;                      // 0A
    virtual bool Slot0B(std::uint32_t a_value) = 0;             // 0B
    virtual bool Slot0C();                                        // 0C, arguments left out
    virtual bool Slot0D();                                        // 0D, arguments left out
    virtual bool Slot0E();                                        // 0E, arguments left out
    // Nothing to release.
    virtual ~BSPathingStreamWrite() {}                            // 0F
};

// Writes into a buffer of fixed size.
class BSPathingStreamSimpleBufferWrite : public BSPathingStreamWrite
{
public:
    // Starts at the beginning of the buffer.
    BSPathingStreamSimpleBufferWrite(void* a_buffer, std::uint32_t a_bufferSize) :
        start(static_cast<std::uint8_t*>(a_buffer)),
        cursor(static_cast<std::uint8_t*>(a_buffer)),
        bufferSize(a_bufferSize)
    {
    }

    bool WriteText(const BSFixedString& a_text) override;       // 00; callee at 0x11ebaf0
    bool Slot01(float a_value) override;                        // 01
    bool Slot02(std::uint64_t a_value) override;                // 02
    bool Slot03(std::int64_t a_value) override;                 // 03
    bool Slot04(std::uint32_t a_value) override;                // 04; callee at 0x11eba00
    bool Slot05(std::int32_t a_value) override;                 // 05
    bool Slot06(std::uint16_t a_value) override;                // 06
    bool Slot07(std::int16_t a_value) override;                 // 07
    bool Slot08(std::uint8_t a_value) override;                 // 08
    bool Slot09(std::int8_t a_value) override;                  // 09
    bool Slot0A(bool a_value) override;                         // 0A
    bool Slot0B(std::uint32_t a_value) override;                // 0B

    std::uint8_t* start;       // 08
    std::uint8_t* cursor;      // 10
    std::uint32_t bufferSize;  // 18
};
static_assert(sizeof(BSPathingStreamSimpleBufferWrite) == 0x20, "BSPathingStreamSimpleBufferWrite size");

// What an array hands to the growth code so that it can manage the storage.
class BSTArrayBase::IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_itemSize) = 0;                // 01
    virtual void Deallocate() = 0;                                               // 02
    // Nothing to release.
    virtual ~IAllocatorFunctor() {}                                              // 03
};

// Passes the storage requests on to an allocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the allocator that does the work.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) :
        owner(a_owner)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;

    Allocator* owner;  // 08
};

// Copies the value into a new last element, unless there is no room, and returns its index.
template <class T, std::size_t Count>
inline std::uint32_t BSTSmallArray<T, Count>::push_back(const T& a_value)
{
    using Storage = BSTSmallArrayHeapAllocator<sizeof(T) * Count>;
    const std::uint32_t index = ReserveSlotce0a20(BSTArrayAllocatorFunctor<Storage>(this),
        this->capacity & ~Storage::kLocal, sizeof(T));
    if (index != kNoIndex) {
        new (static_cast<T*>(this->GetData()) + index) T(a_value);
    }
    return index;
}

// The set-up data of an entry that has a buffer.
struct SetupBuffer79db30
{
    std::uint8_t bytes[0x100];  // 000
};

// A movement type, its name and the set-up data for it.
struct TypeEntry79db30
{
    // Takes the shared default name and the shared empty set-up data unless others are given.
    explicit TypeEntry79db30(const BSFixedString& a_type, const BSFixedString& a_name = Obj17b63c0::g_unk3350a10) :
        type(a_type),
        name(a_name),
        data(&g_unk192f2f8),
        dataSize(sizeof(g_unk192f2f8))
    {
    }

    // Takes the shared default name and a buffer as the set-up data.
    TypeEntry79db30(const BSFixedString& a_type, const SetupBuffer79db30& a_buffer) :
        type(a_type),
        name(Obj17b63c0::g_unk3350a10),
        data(a_buffer.bytes),
        dataSize(sizeof(a_buffer.bytes))
    {
    }

    BSFixedString type;      // 00
    BSFixedString name;      // 08
    const void*   data;      // 10
    std::uint32_t dataSize;  // 18
};
static_assert(sizeof(TypeEntry79db30) == 0x20, "TypeEntry79db30 size");
static_assert(sizeof(BSTSmallArray<TypeEntry79db30, 8>) == 0x110, "size of the array with 8 inline entries");
static_assert(sizeof(BSTSmallArray<TypeEntry79db30, 32>) == 0x410, "size of the array with 32 inline entries");

// The movement interfaces and the movement agents that go together, each with its set-up data.
class TypeEntryLists79db30
{
public:
    BSTSmallArray<TypeEntry79db30, 8>  interfaceEntries;  // 000
    BSTSmallArray<TypeEntry79db30, 32> agentEntries;      // 110
};
static_assert(offsetof(TypeEntryLists79db30, agentEntries) == 0x110, "TypeEntryLists79db30::agentEntries offset");
static_assert(sizeof(TypeEntryLists79db30) == 0x520, "TypeEntryLists79db30 size");

// A short list of type names that can be written into a set-up buffer.
class TypeNames79db30 : public BSTSmallArray<BSFixedString, 1>
{
public:
    // Writes the number of names and then the names.
    void Write(BSPathingStreamWrite& a_stream) const
    {
        const std::uint32_t nameCount = size;
        a_stream.Slot04(nameCount);
        for (std::uint32_t i = 0; i < nameCount; ++i) {
            a_stream.WriteText((*this)[i]);
        }
    }

    // Writes the list to the start of the buffer.
    void Write(SetupBuffer79db30& a_buffer) const
    {
        BSPathingStreamSimpleBufferWrite stream(a_buffer.bytes, sizeof(a_buffer.bytes));
        Write(stream);
    }
};
static_assert(sizeof(TypeNames79db30) == 0x18, "TypeNames79db30 size");

class Obj79db30 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79db30>
{
public:
    Obj79db30();

    SetupBuffer79db30 typeNameBuffer;  // 520
};
static_assert(offsetof(Obj79db30, typeNameBuffer) == 0x520, "Obj79db30::typeNameBuffer offset");
static_assert(sizeof(Obj79db30) == 0x620, "Obj79db30 size");

class Obj79de50 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79de50>
{
public:
    Obj79de50();

    SetupBuffer79db30 typeNameBuffer;  // 520
};
static_assert(offsetof(Obj79de50, typeNameBuffer) == 0x520, "Obj79de50::typeNameBuffer offset");
static_assert(sizeof(Obj79de50) == 0x620, "Obj79de50 size");

class Obj7a0090 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj7a0090>
{
public:
    Obj7a0090();

    SetupBuffer79db30 typeNameBuffer;  // 520
};
static_assert(offsetof(Obj7a0090, typeNameBuffer) == 0x520, "Obj7a0090::typeNameBuffer offset");
static_assert(sizeof(Obj7a0090) == 0x620, "Obj7a0090 size");
