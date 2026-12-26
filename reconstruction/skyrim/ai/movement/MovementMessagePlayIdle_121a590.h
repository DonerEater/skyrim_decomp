// Source exposure: mixed (the pinned image listing and its run-time type information; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessagePlayIdle, MovementMessage, BSIntrusiveRefCounted: STANDIN EXE_RTTI
// IdleName, IdleData1218830, NoName, Create, a_unused, a_size, name, refCount, unk00, unk18, unkA0: GUESS(low)
// BSFixedString, MemoryManager, Obj1218830: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:524 resembles MovementMessage::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140154230.cpp:60 resembles BSIntrusiveRefCounted::BSIntrusiveRefCounted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_7_o2.cpp:329 resembles MovementMessagePlayIdle::MovementMessagePlayIdle (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../unmapped/support/Obj1218830.h"

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 08 in a message
};

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00; the other slots are left out

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// The empty name that new names start with.
inline const BSFixedString& NoName()
{
    static BSFixedString name("");  // data at 0x219e540
    return name;
}

// A name that starts as the empty name.
class IdleName : public BSFixedString
{
public:
    IdleName() : BSFixedString(NoName()) {}
};

// The merged class with the function that sets its members to their first values.
class IdleData1218830 : public Obj1218830
{
public:
    IdleData1218830() { Function1218830(); }
};
static_assert(sizeof(IdleData1218830) == 0x88, "IdleData1218830 size");

class MovementMessagePlayIdle : public MovementMessage
{
public:
    MovementMessagePlayIdle() : unkA0(nullptr) {}
    virtual ~MovementMessagePlayIdle();  // 00

    // Makes an empty message.
    static MovementMessagePlayIdle* Create(void* a_unused);  // compared: 0x121a590

    IdleName        name;   // 10
    IdleData1218830 unk18;  // 18
    void*           unkA0;  // A0
};
static_assert(offsetof(MovementMessagePlayIdle, unk18) == 0x18, "MovementMessagePlayIdle::unk18 offset");
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle size");
