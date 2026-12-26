// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PopFront_24f070, DataList_24f070, PointList_24f070, SimpleList_24f070, TESForm_24f070, TESRegion_24f070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DataList_24f070
{
    ~DataList_24f070();  // 0x250e80

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(DataList_24f070) == 0x18, "DataList_24f070 size");

struct PointList_24f070
{
    ~PointList_24f070();  // 0x2599f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(PointList_24f070) == 0x38, "PointList_24f070 size");

struct SimpleList_24f070
{
    using DeallocFn = void (*)(void*, void*);

    // Releases all chained nodes using the default delete path.
    ~SimpleList_24f070()
    {
        RemoveAll(nullptr, nullptr);
    }

    // Empties the list, handing tail nodes to a_dealloc when supplied or deleting them.
    void RemoveAll(DeallocFn a_dealloc, void* a_arg)
    {
        while (next) {
            SimpleList_24f070* const nextNext = next->next;
            next->next = nullptr;
            if (a_dealloc) {
                a_dealloc(next, a_arg);
            } else {
                delete next;
            }
            next = nextNext;
        }
        item = nullptr;
    }

    PointList_24f070*  item;  // 00
    SimpleList_24f070* next;  // 08
};
static_assert(sizeof(SimpleList_24f070) == 0x10, "SimpleList_24f070 size");

inline void PopFront_24f070(SimpleList_24f070* a_list);

// Pops the head element of a_list by pulling up the second node when present.
inline void PopFront_24f070(SimpleList_24f070* a_list)
{
    SimpleList_24f070* const nextNode = a_list->next;
    if (nextNode) {
        a_list->next = nextNode->next;
        a_list->item = nextNode->item;
        nextNode->next = nullptr;
        nextNode->item = nullptr;
        delete nextNode;
    } else {
        a_list->item = nullptr;
    }
}

struct TESForm_24f070
{
    virtual ~TESForm_24f070();  // 0x1e3350

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm_24f070) == 0x20, "TESForm_24f070 size");

struct TESRegion_24f070 : public TESForm_24f070
{
    ~TESRegion_24f070() override;  // compared: 0x24f070

    DataList_24f070*   dataList20;    // 20
    SimpleList_24f070* pointLists28;  // 28
};
static_assert(offsetof(TESRegion_24f070, dataList20) == 0x20, "TESRegion_24f070::dataList20 offset");
static_assert(offsetof(TESRegion_24f070, pointLists28) == 0x28, "TESRegion_24f070::pointLists28 offset");
