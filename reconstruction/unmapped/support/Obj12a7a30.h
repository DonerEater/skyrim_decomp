// Source exposure: mixed (the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/support/Callback.h).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a7a30, Base12a7a30, Callable12a7a30, Holder12a7a30, Inner12a7a30, Payload12a7a30, Function12a7a30, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, unk00, a_other, Release12a7a30, unk08, Array12a7a30, size, unk18, unk20, Entry12a7a30, unk04, unk218, unk428, unk430, unk1970, unk1D98, a_buffer, a_data, a_release, a_size, a_source, a_object, memory: GUESS(low) STANDIN; original owner is unknown
// g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
// bnet::ResponseText, bnet::HttpResponseInfo: from unmapped/support/Callback.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"
#include "Callback.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12a7a30
{
public:
    using Release = void (*)(void*);

    // An empty holder.
    Holder12a7a30() :
        data(nullptr),
        release(nullptr)
    {}

    // Holds a_data and the function that releases it.
    Holder12a7a30(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes the other holder's pointer and function and leaves it empty.
    Holder12a7a30(Holder12a7a30&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what is held.
    ~Holder12a7a30() { Reset(); }

    // noexcept: declared as on the matched holder assignment at 0x1282540; this function's exception data has
    // only the terminate states 0 and 1, none that destroys an object if the assignment throws.
    Holder12a7a30& operator=(Holder12a7a30&& a_other) noexcept;  // declared only; a callee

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
class Inner12a7a30
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12a7a30 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12a7a30
{
public:
    // noexcept: the exception data has only the terminate states 0 and 1, no state that destroys the holder if
    // this throws.
    Callable12a7a30(Callable12a7a30&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: a terminate state (0 and 1 in the exception data) covers the virtual move and the holder
    // assignment.
    Callable12a7a30& operator=(Callable12a7a30&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12a7a30*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127e210 has the same form. Whether the release function accepts nullptr is not known.
                Holder12a7a30 moved(static_cast<Holder12a7a30&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12a7a30&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12a7a30 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12a7a30) == 0x70, "Callable12a7a30 size");

// A pointer and a count; a new one is empty.
class Array12a7a30
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// One of the payload's six records.
struct Entry12a7a30
{
    std::uint32_t      unk00;   // 000
    std::uint32_t      unk04;   // 004
    bnet::ResponseText unk08;   // 008
    bnet::ResponseText unk218;  // 218
    std::uint8_t       unk428;  // 428
    std::uint64_t      unk430;  // 430
};
static_assert(sizeof(Entry12a7a30) == 0x438, "Entry12a7a30 size");

// The part of the object that follows the callable.
class Payload12a7a30
{
public:
    // noexcept: the exception data has no state that destroys the moved callable if this
    // throws, only the terminate states 0 and 1.
    Payload12a7a30(Payload12a7a30&& a_other) noexcept;  // declared only; a callee
    std::uint64_t          unk00;     // 000
    Array12a7a30           unk08;     // 008
    std::uint64_t          unk18;     // 018
    Entry12a7a30           unk20[6];  // 020
    bnet::HttpResponseInfo unk1970;   // 1970
    std::uint64_t          unk1D98;   // 1D98
};
static_assert(sizeof(Payload12a7a30) == 7584, "payload size");

class Base12a7a30
{
public:
    Base12a7a30(Base12a7a30&&) = default;

    virtual void Slot00();

    Callable12a7a30 callable;  // 008
    Payload12a7a30 payload;    // 078
    bool flag;             // 1E18
};

static_assert(offsetof(Base12a7a30, payload) == 0x78, "Base12a7a30::payload offset");
static_assert(offsetof(Base12a7a30, flag) == 0x1e18, "Base12a7a30::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release12a7a30(void* a_object);

class Obj12a7a30 : public Base12a7a30
{
public:
    Obj12a7a30(Obj12a7a30&&) = default;

    void Slot00() override;

    static Holder12a7a30 Function12a7a30(Obj12a7a30&& a_source);
};
static_assert(sizeof(Obj12a7a30) == 0x1e20, "Obj12a7a30 size");
