// Source exposure: mixed (binary-analysis: the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x12abaf0; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj12a8a80, Base12a8a80, Callable12a8a80, Holder12a8a80, Inner12a8a80, Payload12a8a80, Function12a8a80, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, Text12a8a80, length, text, unk000, unk008, unk010, unk018, unk01C, first, second, unk440, a_other, Release12a8a80: GUESS(low) STANDIN; original owner is unknown
// acquire, g_allocator3356368, Allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// a_buffer, a_data, a_object, a_release, a_size, a_source, memory, move, moved: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12a8a80
{
public:
    using Release = void (*)(void*);

    // Holds nothing.
    Holder12a8a80() :
        data(nullptr),
        release(nullptr)
    {}

    // Takes the pointer and the function that releases it.
    Holder12a8a80(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes over what another holder holds.
    Holder12a8a80(Holder12a8a80&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what it holds.
    ~Holder12a8a80() { Reset(); }

    // noexcept: the exception data of Function12a8a80 has a terminate state that covers both calls of this.
    Holder12a8a80& operator=(Holder12a8a80&& a_other) noexcept;  // declared only; a callee

    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    // noexcept: the exception data of Function12a8a80 has an inner terminate state that covers the release calls.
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
class Inner12a8a80
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12a8a80 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12a8a80
{
public:
    // noexcept: the exception data of Function12a8a80 has a terminate state here and none that destroys the holder.
    Callable12a8a80(Callable12a8a80&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the exception data of Function12a8a80 has a terminate state that covers the virtual move and the assignment.
    Callable12a8a80& operator=(Callable12a8a80&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12a8a80*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127e210 has the same form. Whether the release function accepts nullptr is not known.
                Holder12a8a80 moved(static_cast<Holder12a8a80&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12a8a80&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12a8a80 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12a8a80) == 0x70, "Callable12a8a80 size");

// Text held in a fixed buffer of 0x200 characters, with its length.
struct Text12a8a80
{
    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text12a8a80) == 0x210, "Text12a8a80 size");

// The payload.
class Payload12a8a80
{
public:
    // noexcept: the exception data of Function12a8a80 has a terminate state here and none that destroys the callable.
    Payload12a8a80(Payload12a8a80&& a_other) noexcept;  // declared only; a callee
    std::uint64_t unk000;  // 000
    std::uint8_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint32_t unk018;  // 018
    std::uint32_t unk01C;  // 01C
    Text12a8a80 first;  // 020
    Text12a8a80 second;  // 230
    std::uint64_t unk440;  // 440
};
static_assert(sizeof(Payload12a8a80) == 1096, "payload size");
static_assert(offsetof(Payload12a8a80, unk008) == 0x8, "Payload12a8a80::unk008 offset");
static_assert(offsetof(Payload12a8a80, unk010) == 0x10, "Payload12a8a80::unk010 offset");
static_assert(offsetof(Payload12a8a80, unk018) == 0x18, "Payload12a8a80::unk018 offset");
static_assert(offsetof(Payload12a8a80, unk01C) == 0x1c, "Payload12a8a80::unk01C offset");
static_assert(offsetof(Payload12a8a80, first) == 0x20, "Payload12a8a80::first offset");
static_assert(offsetof(Payload12a8a80, second) == 0x230, "Payload12a8a80::second offset");
static_assert(offsetof(Payload12a8a80, unk440) == 0x440, "Payload12a8a80::unk440 offset");

class Base12a8a80
{
public:
    Base12a8a80(Base12a8a80&&) = default;

    virtual void Slot00();

    Callable12a8a80 callable;  // 008
    Payload12a8a80 payload;    // 078
    bool flag;             // 4C0
};

static_assert(offsetof(Base12a8a80, payload) == 0x78, "Base12a8a80::payload offset");
static_assert(offsetof(Base12a8a80, flag) == 0x4c0, "Base12a8a80::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release12a8a80(void* a_object);

class Obj12a8a80 : public Base12a8a80
{
public:
    Obj12a8a80(Obj12a8a80&&) = default;

    void Slot00() override;

    static Holder12a8a80 Function12a8a80(Obj12a8a80&& a_source);
};
static_assert(sizeof(Obj12a8a80) == 0x4c8, "Obj12a8a80 size");
