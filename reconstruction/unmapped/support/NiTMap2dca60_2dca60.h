// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMap2dca60: GUESS(low); the RTTI calls it NiTMap of a NiAVObject pointer and an unnamed QUEUED_ATTACH
// QueuedAttach2dca60, DeleteItem, Item, a_item, first, flag, key, next, second, third, value, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only
// NiPointer, NiRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiAVObject;

// The value of an item; its type is named after an attachment.
struct QueuedAttach2dca60
{
    // Starts without objects.
    QueuedAttach2dca60() : flag(false) {}

    NiPointer<NiRefObject> first;   // 00
    NiPointer<NiRefObject> second;  // 08
    NiPointer<NiRefObject> third;   // 10
    bool                   flag;    // 18
};
static_assert(sizeof(QueuedAttach2dca60) == 0x20, "QueuedAttach2dca60 size");

class NiTMap2dca60
{
public:
    struct Item
    {
        Item*              next;   // 00
        NiAVObject*        key;    // 08
        QueuedAttach2dca60 value;  // 10
    };
    static_assert(sizeof(Item) == 0x30, "NiTMap2dca60::Item size");

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    // Empties an item and frees it.
    virtual void DeleteItem(Item* a_item);  // 06, compared: 0x2dca60
};
