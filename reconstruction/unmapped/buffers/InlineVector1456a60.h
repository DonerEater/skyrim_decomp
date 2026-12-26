// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; AddNew, Add and SwitchToHeap follow the merged unmapped/buffers/InlineVector127af60.h, and the members of Element1456a60 follow Item1452b10 of the open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// InlineVector1456a60, EndItems, SwitchToHeap, AddNew, Add, EndItems1453c30, item, newCount, a_item, a_size, a_vector, T, Capacity: GUESS(low) STANDIN; the container class is not identified
// Element1456a60, List1456a60, Entry1456a60, Element1472400, Held1472400, Text1456a60, Text1472400: GUESS(low) STANDIN; the element types are not identified
// unk00, unk08, unk000 to unk940: GUESS(low)
// heap, count, items: GUESS(low); members of the included InlineVector127af60, labelled there
// Adapted bodies: AddNew, Add and SwitchToHeap from AddNew, Add and MoveToHeap of the merged unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0); the constructor of List1456a60 from List1452b10 of that pull request (unmapped/support/Item1452b10.h).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "InlineText130c6e0.h"
#include "InlineVector127af60.h"

// The merged vector with the steps that end the elements held in place in a member of their own.
template <class T, std::size_t Capacity>
class InlineVector1456a60 : public InlineVector127af60<T, Capacity>
{
public:
    using InlineVector127af60<T, Capacity>::heap;
    using InlineVector127af60<T, Capacity>::count;
    using InlineVector127af60<T, Capacity>::items;

    // Ends the lives of the elements held in place.
    void EndItems()
    {
        for (std::size_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    // Moves the elements held in place to a heap block for a_size elements.
    void SwitchToHeap(std::size_t a_size)
    {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        heap.reserve(a_size);
        for (std::size_t i = 0; i < count; ++i) {
            heap.push_back(std::move(items[i]));
        }
        EndItems();
    }

    // Appends an element built from nothing and returns it.
    T& AddNew()
    {
        if (!heap.empty()) {
            heap.emplace_back();
            count = heap.size();
            return heap.back();
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            SwitchToHeap(newCount);
            heap.emplace_back();
            count = heap.size();
            return heap.back();
        }
        T* const item = ::new (static_cast<void*>(&items[newCount - 1])) T();
        ++count;
        return *item;
    }

    // Appends one element and takes over what a_item holds.
    void Add(T&& a_item)
    {
        if (!heap.empty()) {
            heap.push_back(std::move(a_item));
            count = heap.size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            SwitchToHeap(newCount);
            heap.push_back(std::move(a_item));
            count = heap.size();
        } else {
            ::new (static_cast<void*>(&items[newCount - 1])) T(std::move(a_item));
            ++count;
        }
    }
};

struct Text1456a60;

// One entry of the lists below. Only its size is known, from the destructor of the list.
struct Entry1456a60
{
    std::uint64_t unk00[0x0C];  // 00
};
static_assert(sizeof(Entry1456a60) == 0x60, "Entry1456a60 size");

// A list with room for eight entries in place.
struct List1456a60 : InlineVector127af60<Entry1456a60, 8>
{
    // Starts empty; the place for the entries is left as it is.
    List1456a60() { count = 0; }
    // Presumably destroys the entries.
    ~List1456a60();  // callee at 0x12a1970, declared only
};
static_assert(sizeof(List1456a60) == 0x320, "List1456a60 size");

// The element of the vector in the function at 0x1456a60. Its constructor is the function at 0x1452b10.
// The merged Element14523a0 (unmapped/support/Owner14523a0_14523a0.h) and Obj144fbd0 (unmapped/support/Obj144fbd0.h) are views of
// the same memory without a constructor or a destructor, which the vector needs.
// All text members share one tag, because their text types are unknown. A capacity is the largest that fits.
struct Element1456a60
{
    // Makes an empty element.
    Element1456a60() = default;
    // Presumably takes over what the other element holds. guess: not marked noexcept, like the merged Element1412570.
    Element1456a60(Element1456a60&&);  // callee at 0x144fbd0, declared only

    std::uint64_t unk000 = 0;                     // 000
    InlineText130c6e0<0x4f, Text1456a60> unk008;  // 008
    bool unk078 = false;                          // 078
    std::uint64_t unk080 = 0;                     // 080
    std::uint64_t unk088 = 0;                     // 088
    std::uint64_t unk090 = 0;                     // 090
    std::uint64_t unk098 = 0;                     // 098
    InlineText130c6e0<0xc7, Text1456a60> unk0A0;  // 0A0
    std::uint64_t unk188 = 0;                     // 188
    std::uint64_t unk190 = 0;                     // 190
    std::uint64_t unk198 = 0;                     // 198
    std::uint64_t unk1A0 = 0;                     // 1A0
    std::uint64_t unk1A8 = 0;                     // 1A8
    std::uint64_t unk1B0 = 0;                     // 1B0
    std::uint64_t unk1B8 = 0;                     // 1B8
    InlineText130c6e0<0xc7, Text1456a60> unk1C0;  // 1C0
    std::uint64_t unk2A8 = 0;                     // 2A8
    std::uint64_t unk2B0 = 0;                     // 2B0
    std::uint64_t unk2B8 = 0;                     // 2B8
    List1456a60 unk2C0;                           // 2C0
    List1456a60 unk5E0;                           // 5E0
};
static_assert(offsetof(Element1456a60, unk078) == 0x078, "Element1456a60::unk078 offset");
static_assert(offsetof(Element1456a60, unk0A0) == 0x0A0, "Element1456a60::unk0A0 offset");
static_assert(offsetof(Element1456a60, unk1C0) == 0x1C0, "Element1456a60::unk1C0 offset");
static_assert(offsetof(Element1456a60, unk2C0) == 0x2C0, "Element1456a60::unk2C0 offset");
static_assert(offsetof(Element1456a60, unk5E0) == 0x5E0, "Element1456a60::unk5E0 offset");
static_assert(sizeof(Element1456a60) == 0x900, "Element1456a60 size");

// Ends the lives of the elements held in place, a function of its own in the pinned image.
void EndItems1453c30(InlineVector1456a60<Element1456a60, 8>& a_vector);  // callee at 0x1453c30, declared only

// Ends the lives of the elements held in place through that function. guess: a call of its own, because the program does not match when
// EndItems itself is only declared.
template <>
inline void InlineVector1456a60<Element1456a60, 8>::EndItems()
{
    EndItems1453c30(*this);
}

struct Text1472400;

// An object and the function that is called with it when its holder is destroyed.
struct Held1472400
{
    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

// The element of the vector in the function at 0x1472400.
// The merged Item948 (unmapped/support/HookedVector_12735a0.h) is a view of the same size with the same destructor and no move constructor.
// All text members share one tag, because the element's own text types are unknown.
struct Element1472400
{
    // Takes over what the other element holds. guess: not marked noexcept, like the merged Element1412570.
    Element1472400(Element1472400&&);  // callee at 0x1471430, declared only
    // Presumably frees the texts and lets go of the two held objects.
    ~Element1472400();  // callee at 0x1432350, declared only

    InlineVector127af60<std::uint32_t, 18> unk000;  // 000
    std::uint32_t unk068;                           // 068
    InlineText130c6e0<0x7ff, Text1472400> unk070;   // 070
    InlineText130c6e0<0x1f, Text1472400> unk890;    // 890
    InlineText130c6e0<0x27, Text1472400> unk8D0;    // 8D0
    Held1472400 unk918;                             // 918
    std::uint8_t unk928;                            // 928
    Held1472400 unk930;                             // 930
    std::uint64_t unk940;                           // 940
};
static_assert(offsetof(Element1472400, unk068) == 0x068, "Element1472400::unk068 offset");
static_assert(offsetof(Element1472400, unk890) == 0x890, "Element1472400::unk890 offset");
static_assert(offsetof(Element1472400, unk918) == 0x918, "Element1472400::unk918 offset");
static_assert(offsetof(Element1472400, unk930) == 0x930, "Element1472400::unk930 offset");
static_assert(sizeof(Element1472400) == 0x948, "Element1472400 size");
