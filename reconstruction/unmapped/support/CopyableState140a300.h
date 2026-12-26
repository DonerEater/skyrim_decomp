// Source exposure: mixed (this project's unit for 0x131b300; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// OwningPointer131b290, gGlobalAllocFn: from the included headers
// CopyableObject140a300, CopyableState140a300, CopyableState1459070: GUESS(low) STANDIN
// Clone, Delete, a_other, a_object, block, unk08, textBegin, textEnd, textCapacity, textLength, inlineText, listBegin, listEnd, listCapacity, listSize, inlineList: GUESS(low)
#pragma once

#include "EpicAuthInfo131b290.h"

#include <cstddef>
#include <cstdint>

// guess: what the two classes below have in common.
class CopyableObject140a300
{
public:
    virtual ~CopyableObject140a300();                                       // 00
    virtual OwningPointer131b290<CopyableObject140a300> Clone() const = 0;  // 01

    std::int32_t unk08;  // 08; copied along by both classes
};

// guess: an object that hands out copies of itself; its members are those that its copy constructor copies.
class CopyableState140a300 : public CopyableObject140a300
{
public:
    CopyableState140a300(const CopyableState140a300& a_other);  // callee at 0x1409a10
    static void Delete(void* a_object);  // 0x1408d30

    // Copies the object into a new block from the global hook and hands the copy to the caller.
    OwningPointer131b290<CopyableObject140a300> Clone() const override;  // 01

    // A text with room for 128 characters in place.
    char*       textBegin;       // 10
    char*       textEnd;         // 18
    char*       textCapacity;    // 20
    std::size_t textLength;      // 28
    char        inlineText[128];  // 30
};
static_assert(sizeof(CopyableState140a300) == 0xB0, "CopyableState140a300 size");

// guess: an object that hands out copies of itself; its members are those that its copy constructor copies.
class CopyableState1459070 : public CopyableObject140a300
{
public:
    CopyableState1459070(const CopyableState1459070& a_other);  // callee at 0x14585a0
    static void Delete(void* a_object);  // 0x14579f0

    // Copies the object into a new block from the global hook and hands the copy to the caller.
    OwningPointer131b290<CopyableObject140a300> Clone() const override;  // 01

    // A list of bytes on the heap, with room for 128 of them in place.
    std::uint8_t* listBegin;        // 10
    std::uint8_t* listEnd;          // 18
    std::uint8_t* listCapacity;     // 20
    std::size_t   listSize;         // 28
    std::uint8_t  inlineList[128];  // 30
};
static_assert(sizeof(CopyableState1459070) == 0xB0, "CopyableState1459070 size");
