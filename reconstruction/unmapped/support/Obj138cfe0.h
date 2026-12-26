// Source exposure: mixed (the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/buffers/InlineText1393440.h, unmapped/buffers/InlineText13049c0.h).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// Obj138cfe0, Base138cfe0, Callable138cfe0, Holder138cfe0, Inner138cfe0, Payload138cfe0, Function138cfe0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, unk00, a_other, unk08, unk0A, unk10, unk800, unk808, unkA28, a_buffer, a_data, a_release, a_size, memory: GUESS(low) STANDIN; original owner is unknown
// g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
// InlineText1393440: from unmapped/buffers/InlineText1393440.h, labelled there
// InlineText13049c0: from unmapped/buffers/InlineText13049c0.h, labelled there
// this: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"
#include "../buffers/InlineText1393440.h"
#include "../buffers/InlineText13049c0.h"

// A pointer and the function that releases it; destroying it releases.
class Holder138cfe0
{
public:
    using Release = void (*)(void*);

    // An empty holder.
    Holder138cfe0() :
        data(nullptr),
        release(nullptr)
    {}

    // Holds a_data and the function that releases it.
    Holder138cfe0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes the other holder's pointer and function and leaves it empty.
    Holder138cfe0(Holder138cfe0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what is held.
    ~Holder138cfe0() { Reset(); }

    // noexcept: declared as on the matched holder assignment at 0x1282540; this function's exception data has
    // only the terminate states 0 and 1, none that destroys an object if the assignment throws.
    Holder138cfe0& operator=(Holder138cfe0&& a_other) noexcept;  // declared only; a callee

    // noexcept: this function's exception data has terminate states (0 and 1) where the release call is inlined.
    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more, with nullptr.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Inner138cfe0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder138cfe0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable138cfe0
{
public:
    // noexcept: the exception data has only the terminate states 0 and 1, no state that destroys the holder if
    // this throws.
    Callable138cfe0(Callable138cfe0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: a terminate state (0 and 1 in the exception data) covers the virtual move and the holder
    // assignment.
    Callable138cfe0& operator=(Callable138cfe0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner138cfe0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127fb90 has the same form. Whether the release function accepts nullptr is not known.
                Holder138cfe0 moved(static_cast<Holder138cfe0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder138cfe0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder138cfe0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable138cfe0) == 0x70, "Callable138cfe0 size");

// The part of the object that follows the callable.
class Payload138cfe0
{
public:
    // noexcept: the exception data has no state that destroys the moved callable if this
    // throws, only the terminate states 0 and 1.
    Payload138cfe0(Payload138cfe0&& a_other) noexcept;  // declared only; a callee
    std::uint64_t     unk00;   // 000
    std::uint16_t     unk08;   // 008
    std::uint16_t     unk0A;   // 00A
    InlineText1393440 unk10;   // 010
    std::uint64_t     unk800;  // 800
    InlineText13049c0 unk808;  // 808
    std::uint64_t     unkA28;  // A28
};
static_assert(sizeof(Payload138cfe0) == 2608, "payload size");

class Base138cfe0
{
public:
    Base138cfe0(Base138cfe0&&) = default;

    virtual void Slot00();

    Callable138cfe0 callable;  // 008
    Payload138cfe0 payload;    // 078
    bool flag;             // AA8
};

static_assert(offsetof(Base138cfe0, payload) == 0x78, "Base138cfe0::payload offset");
static_assert(offsetof(Base138cfe0, flag) == 0xaa8, "Base138cfe0::flag offset");

class Obj138cfe0 : public Base138cfe0
{
public:
    Obj138cfe0(Obj138cfe0&&) = default;

    void Slot00() override;

    Obj138cfe0* Function138cfe0();
};
static_assert(sizeof(Obj138cfe0) == 0xab0, "Obj138cfe0 size");
