// Source exposure: mixed (this project's unit for 0x62c000; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// HeldObject3cb520, HeldObject6ba980, HeldObject107a820, HeldObject107a900, ObjectEntry3cb520, ObjectTable3cb520, ObjectTable6ba980, ObjectTable107a820, ObjectTable107a900: GUESS(low) STANDIN
// Function, Clear, a_visit, key, object, next, Visit_3ccb90, a_key, a_object, Visit_6beb40, Visit_107ba80, Visit_107ba90: GUESS(low)
// NiPointer, NiRefObject, ScatterTable62c000, ClearEachImpl: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"
#include "ScatterTable62c000.h"

#include <cstdint>

// The kinds of objects that the four tables hold.
class HeldObject3cb520 : public NiRefObject
{
};
class HeldObject6ba980 : public NiRefObject
{
};
class HeldObject107a820 : public NiRefObject
{
};
class HeldObject107a900 : public NiRefObject
{
};

// A key with the object that is held for it. The visitor sees both before they go.
template <class T>
struct ObjectEntry3cb520
{
    template <class Function>
    void Clear(Function& a_visit)
    {
        a_visit(&key, &object);
        next = nullptr;
        object.~NiPointer();
    }

    std::uint64_t         key;     // 00
    NiPointer<T>          object;  // 08
    ObjectEntry3cb520*    next;    // 10; null while the entry is unused
};

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void Visit_3ccb90(std::uint64_t* a_key, NiPointer<HeldObject3cb520>* a_object) noexcept;  // callee at 0x3ccb90

struct ObjectTable3cb520 : ScatterTable62c000<ObjectEntry3cb520<HeldObject3cb520>>
{
    ~ObjectTable3cb520();  // compared: 0x3cb520
};

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void Visit_6beb40(std::uint64_t* a_key, NiPointer<HeldObject6ba980>* a_object) noexcept;  // callee at 0x6beb40

struct ObjectTable6ba980 : ScatterTable62c000<ObjectEntry3cb520<HeldObject6ba980>>
{
    ~ObjectTable6ba980();  // compared: 0x6ba980
};

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void Visit_107ba80(std::uint64_t* a_key, NiPointer<HeldObject107a820>* a_object) noexcept;  // callee at 0x107ba80

struct ObjectTable107a820 : ScatterTable62c000<ObjectEntry3cb520<HeldObject107a820>>
{
    ~ObjectTable107a820();  // compared: 0x107a820
};

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void Visit_107ba90(std::uint64_t* a_key, NiPointer<HeldObject107a900>* a_object) noexcept;  // callee at 0x107ba90

struct ObjectTable107a900 : ScatterTable62c000<ObjectEntry3cb520<HeldObject107a900>>
{
    ~ObjectTable107a900();  // compared: 0x107a900
};
