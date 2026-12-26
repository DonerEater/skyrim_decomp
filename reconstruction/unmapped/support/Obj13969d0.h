// Source exposure: mixed (the matched 0x1284590 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/buffers/InlineText1393440.h, unmapped/buffers/InlineText13049c0.h).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13969d0, Base13969d0, Callable13969d0, Holder13969d0, Inner13969d0, Payload13969d0, Function13969d0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, unk00, a_other, Release13969d0, unk08, unk0A, unk10, unk800, unk808, unkA28, a_buffer, a_data, a_release, a_size, a_source, a_object, memory: GUESS(low) STANDIN; original owner is unknown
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
class Holder13969d0
{
public:
    using Release = void (*)(void*);

    // An empty holder.
    Holder13969d0() :
        data(nullptr),
        release(nullptr)
    {}

    // Holds a_data and the function that releases it.
    Holder13969d0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes the other holder's pointer and function and leaves it empty.
    Holder13969d0(Holder13969d0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what is held.
    ~Holder13969d0() { Reset(); }

    // noexcept: declared as on the matched holder assignment at 0x1282540; this function's exception data has
    // only the terminate states 0 and 1, none that destroys an object if the assignment throws.
    Holder13969d0& operator=(Holder13969d0&& a_other) noexcept;  // declared only; a callee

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
class Inner13969d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder13969d0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable13969d0
{
public:
    // noexcept: the exception data has only the terminate states 0 and 1, no state that destroys the holder if
    // this throws.
    Callable13969d0(Callable13969d0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: a terminate state (0 and 1 in the exception data) covers the virtual move and the holder
    // assignment.
    Callable13969d0& operator=(Callable13969d0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner13969d0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder13969d0 moved(static_cast<Holder13969d0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder13969d0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder13969d0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable13969d0) == 0x70, "Callable13969d0 size");

// The part of the object that follows the callable.
class Payload13969d0
{
public:
    // noexcept: the exception data has no state that destroys the moved callable if this
    // throws, only the terminate states 0 and 1.
    Payload13969d0(Payload13969d0&& a_other) noexcept;  // declared only; a callee
    std::uint64_t     unk00;   // 000
    std::uint16_t     unk08;   // 008
    std::uint16_t     unk0A;   // 00A
    InlineText1393440 unk10;   // 010
    std::uint64_t     unk800;  // 800
    InlineText13049c0 unk808;  // 808
    std::uint64_t     unkA28;  // A28
};
static_assert(sizeof(Payload13969d0) == 2608, "payload size");

class Base13969d0
{
public:
    Base13969d0(Base13969d0&&) = default;

    virtual void Slot00();

    Callable13969d0 callable;  // 008
    Payload13969d0 payload;    // 078
    bool flag;             // AA8
};

static_assert(offsetof(Base13969d0, payload) == 0x78, "Base13969d0::payload offset");
static_assert(offsetof(Base13969d0, flag) == 0xaa8, "Base13969d0::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release13969d0(void* a_object);

class Obj13969d0 : public Base13969d0
{
public:
    Obj13969d0(Obj13969d0&&) = default;

    void Slot00() override;

    Holder13969d0 Function13969d0();
};
static_assert(sizeof(Obj13969d0) == 0xab0, "Obj13969d0 size");
