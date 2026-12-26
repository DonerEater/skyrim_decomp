// Source exposure: mixed (binary-analysis: the matched 0x1284590 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x141ce60; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj141f3c0, Base141f3c0, Callable141f3c0, Holder141f3c0, Inner141f3c0, Payload141f3c0, Function141f3c0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, Buffer141f3c0, first, last, end, count, inlineStorage, unk000, unk008, unk010, unk018, unk020, unk090, unk098, unk2B8, a_other, Release141f3c0: GUESS(low) STANDIN; original owner is unknown
// acquire, g_allocator3356368, Allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// a_buffer, a_data, a_object, a_release, a_size, memory, move, moved: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder141f3c0
{
public:
    using Release = void (*)(void*);

    // Holds nothing.
    Holder141f3c0() :
        data(nullptr),
        release(nullptr)
    {}

    // Takes the pointer and the function that releases it.
    Holder141f3c0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes over what another holder holds.
    Holder141f3c0(Holder141f3c0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what it holds.
    ~Holder141f3c0() { Reset(); }

    // noexcept: the exception data of Function141f3c0 has a terminate state that covers both calls of this.
    Holder141f3c0& operator=(Holder141f3c0&& a_other) noexcept;  // declared only; a callee

    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    // noexcept: the exception data of Function141f3c0 has an inner terminate state that covers the release calls.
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
class Inner141f3c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder141f3c0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable141f3c0
{
public:
    // noexcept: the exception data of Function141f3c0 has a terminate state here and none that destroys the holder.
    Callable141f3c0(Callable141f3c0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the exception data of Function141f3c0 has a terminate state that covers the virtual move and the assignment.
    Callable141f3c0& operator=(Callable141f3c0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner141f3c0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder141f3c0 moved(static_cast<Holder141f3c0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder141f3c0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder141f3c0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable141f3c0) == 0x70, "Callable141f3c0 size");

// Three pointers, a count and room for elements held in place (the move takes the pointers over, or
// copies the held elements when the source uses its own room). The element type is not known.
template <std::size_t N>
struct Buffer141f3c0
{
    void*         first;             // 00
    void*         last;              // 08
    void*         end;               // 10
    std::uint64_t count;             // 18
    std::uint8_t  inlineStorage[N];  // 20
};

// The payload.
class Payload141f3c0
{
public:
    // noexcept: the exception data of Function141f3c0 has a terminate state here and none that destroys the callable.
    Payload141f3c0(Payload141f3c0&& a_other) noexcept;  // declared only; a callee
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint16_t unk018;  // 018
    Buffer141f3c0<0x50> unk020;  // 020
    std::uint64_t unk090;  // 090
    Buffer141f3c0<0x200> unk098;  // 098
    std::uint64_t unk2B8;  // 2B8
};
static_assert(sizeof(Payload141f3c0) == 704, "payload size");
static_assert(offsetof(Payload141f3c0, unk008) == 0x8, "Payload141f3c0::unk008 offset");
static_assert(offsetof(Payload141f3c0, unk010) == 0x10, "Payload141f3c0::unk010 offset");
static_assert(offsetof(Payload141f3c0, unk018) == 0x18, "Payload141f3c0::unk018 offset");
static_assert(offsetof(Payload141f3c0, unk020) == 0x20, "Payload141f3c0::unk020 offset");
static_assert(offsetof(Payload141f3c0, unk090) == 0x90, "Payload141f3c0::unk090 offset");
static_assert(offsetof(Payload141f3c0, unk098) == 0x98, "Payload141f3c0::unk098 offset");
static_assert(offsetof(Payload141f3c0, unk2B8) == 0x2b8, "Payload141f3c0::unk2B8 offset");

class Base141f3c0
{
public:
    Base141f3c0(Base141f3c0&&) = default;

    virtual void Slot00();

    Callable141f3c0 callable;  // 008
    Payload141f3c0 payload;    // 078
    bool flag;             // 338
};

static_assert(offsetof(Base141f3c0, payload) == 0x78, "Base141f3c0::payload offset");
static_assert(offsetof(Base141f3c0, flag) == 0x338, "Base141f3c0::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release141f3c0(void* a_object);

class Obj141f3c0 : public Base141f3c0
{
public:
    Obj141f3c0(Obj141f3c0&&) = default;

    void Slot00() override;

    Holder141f3c0 Function141f3c0();
};
static_assert(sizeof(Obj141f3c0) == 0x340, "Obj141f3c0 size");
