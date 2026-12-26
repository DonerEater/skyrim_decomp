// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: the stand-ins and the shape of the constructors follow Obj79db30_79db30 and Obj79b960_79b960 of pull request 4603 at b1d25081d4, same contributor, MIT; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj79db30::Obj79db30 with its inline helpers, from Obj79db30_79db30 and Obj79b960_79b960 (pull request 4603 at b1d25081d4, same contributor, MIT); there BSTSmallArrayHeapAllocator::GetData follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), and BSTSmallArray::~BSTSmallArray the merged bscore/BSTSmallArray_19aa30.h.
// BSFixedString, Function7a1660, Obj17b63c0, g_unk3350a10: from the included headers, labelled there
// BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray, size, capacity, local, heap, push_back: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSTSmallArray_19aa30.h lacks the constructors and the append functions
// BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declaration is empty, the merged skyrim_shared/pathfinding/BSPathing.h has a class that is not a template, so the template is declared again here
// BSTSingletonExplicit::BSTSingletonExplicit, BSTSingletonExplicit::~BSTSingletonExplicit: GUESS(low)
// BSTSmallArrayHeapAllocator::kLocal, GetData, Free, InlineBytes, T, Count, count, i, item, a_value, a_index, ReserveSlotce0a20, a_allocator, a_capacity, a_itemSize, Append, instance: GUESS(low)
// BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite: EXE_RTTI STANDIN; partial views, declared again because the merged BSPathingStreamSimpleBufferWrite_11eb910.h has a destructor in the first slot, where the image has the function that writes a text
// WriteText, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low); virtual slots whose names are unknown, the parameter types follow the merged BSPathingStreamSimpleBufferWrite_11eb910.h
// start, cursor, bufferSize, a_text, a_buffer, a_bufferSize: GUESS(low)
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; declared again because the merged views build on an array base without a constructor and destructor
// BSTArrayBase::IAllocatorFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate: GUESS(low); named after the slots they fill
// a_count, a_minimum, a_frontCount, a_shiftCount, a_backCount, a_itemSize, a_owner, owner, Allocator, Storage, index, a_value, kNoIndex: GUESS(low)
// g_unk192f2f8: GUESS(low); the four zero bytes that entries without a buffer point to
// SetupBuffer79db30, TypeEntry79db30, TypeEntryLists79db30, SetupValue79e930, TypeNames79e930, Obj79e930, Obj79fbf0: STANDIN GUESS(low); the image does not name these classes, the ones ending in 79db30 keep the names they have in the unit that they come from
// bytes, type, name, data, dataSize, a_type, a_name, interfaceEntries, agentEntries, typeNameBuffer, valueBuffer, typeNames, Write, a_stream, nameCount: GUESS(low)
// Function7a15e0, a_lists, a_data: GUESS(low); the merged unmapped/support/FreeFunction_7a15e0.h takes the names as plain character pointers and the owner as raw bytes, here they are pooled strings and the two lists
// ClassTypeLeaf7a56f0, ClassTypeLeaf7aad00, ClassTypeLeaf11d34e0, ClassTypeLeaf121b970, ClassTypeLeaf1223840, ClassTypeLeaf1224a00, ClassTypeLeaf1230c40, ClassTypeLeaf1233270: STANDIN GUESS(low); placeholder owners of the type-name accessors, named as in the merged units under unmapped/leaves; declared again because each of those headers declares a BSFixedString of its own, so they cannot be included together
// MovementHandlerAgentPlayerControls: STANDIN SIBLING(fo4-private@1b765c70, author-permission); only the type-name accessor is declared, again because the merged header of this class declares a BSFixedString of its own
// QClassType, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission); named as in the merged units of these accessors
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "unmapped/support/FreeFunction_7a1660.h"
#include "unmapped/support/Obj17b63c0.h"

// The accessors of the type names; the merged units compare them.
class ClassTypeLeaf7a56f0 { public: static const BSFixedString& QClassType(); };  // callee at 0x7a56f0
class ClassTypeLeaf7aad00 { public: static const BSFixedString& QClassType(); };  // callee at 0x7aad00
class ClassTypeLeaf11d34e0 { public: static const BSFixedString& QClassType(); };  // callee at 0x11d34e0
class ClassTypeLeaf121b970 { public: static const BSFixedString& QClassType(); };  // callee at 0x121b970
class ClassTypeLeaf1223840 { public: static const BSFixedString& QClassType(); };  // callee at 0x1223840
class ClassTypeLeaf1224a00 { public: static const BSFixedString& QClassType(); };  // callee at 0x1224a00
class ClassTypeLeaf1230c40 { public: static const BSFixedString& QClassType(); };  // callee at 0x1230c40
class ClassTypeLeaf1233270 { public: static const BSFixedString& QClassType(); };  // callee at 0x1233270
class MovementHandlerAgentPlayerControls { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a3f10

// The element count of an engine array.
class BSTArrayBase
{
public:
    class IAllocatorFunctor;

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more item and returns its index.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kLocal = 0x80000000;  // the sign bit of capacity, set while the elements are stored inline

    // Starts with the inline storage.
    BSTSmallArrayHeapAllocator() :
        capacity(static_cast<std::int32_t>(kLocal))
    {
    }

    void Free();  // callee at 0xce2900

    // The elements for changing them: in the heap block unless the capacity is negative.
    void* GetData() { return capacity >= 0 ? heap : static_cast<void*>(local); }

    // The elements for reading them: stored inline while the flag is set.
    const void* GetData() const { return (capacity & kLocal) ? static_cast<const void*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements have destructors. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSTSmallArray()
    {
        T* item = static_cast<T*>(this->GetData());
        if (item != nullptr) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Free();
            size = 0;
        }
    }

    std::uint32_t push_back(const T& a_value);
    std::uint32_t Append(const T& a_value);     // callee at 0x7a2010 for 8 type entries, 0x7a20d0 for 32

    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->GetData())[a_index]; }
};
// Keeps the address of the one object of a class.
template <class T>
struct BSTSingletonExplicit
{
    // Records the object this base belongs to.
    BSTSingletonExplicit() { instance = static_cast<T*>(this); }
    ~BSTSingletonExplicit();

    static T* instance;
};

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

// The set-up data of an entry that has a single number.
struct SetupValue79e930
{
    // Writes the number to the start of the data.
    void Write(std::uint32_t a_value)
    {
        BSPathingStreamSimpleBufferWrite(bytes, sizeof(bytes)).Slot04(a_value);
    }

    std::uint8_t bytes[0x8];  // 000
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

    // Takes the shared default name and a single number as the set-up data.
    TypeEntry79db30(const BSFixedString& a_type, const SetupValue79e930& a_value) :
        type(a_type),
        name(Obj17b63c0::g_unk3350a10),
        data(a_value.bytes),
        dataSize(sizeof(a_value.bytes))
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
class TypeNames79e930 : public BSTSmallArray<BSFixedString, 2>
{
public:
    // Writes the number of names and then the names.
    void Write(BSPathingStreamWrite&& a_stream) const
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
        Write(BSPathingStreamSimpleBufferWrite(a_buffer.bytes, sizeof(a_buffer.bytes)));
    }
};
static_assert(sizeof(TypeNames79e930) == 0x20, "TypeNames79e930 size");

// Appends an agent with a name and eight bytes of set-up data; the merged unit at this address compares it.
void Function7a15e0(TypeEntryLists79db30* a_lists, const BSFixedString& a_type, const BSFixedString& a_name, void* a_data);

class Obj79e930 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79e930>
{
public:
    Obj79e930();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;     // 620
};
static_assert(offsetof(Obj79e930, typeNameBuffer) == 0x520, "Obj79e930::typeNameBuffer offset");
static_assert(offsetof(Obj79e930, valueBuffer) == 0x620, "Obj79e930::valueBuffer offset");
static_assert(sizeof(Obj79e930) == 0x628, "Obj79e930 size");

class Obj79fbf0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79fbf0>
{
public:
    Obj79fbf0();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;     // 620
};
static_assert(offsetof(Obj79fbf0, typeNameBuffer) == 0x520, "Obj79fbf0::typeNameBuffer offset");
static_assert(offsetof(Obj79fbf0, valueBuffer) == 0x620, "Obj79fbf0::valueBuffer offset");
static_assert(sizeof(Obj79fbf0) == 0x628, "Obj79fbf0 size");
