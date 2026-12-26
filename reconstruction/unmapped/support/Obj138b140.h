// Source exposure: mixed (binary-analysis: the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x1390170; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj138b140, Base138b140, Callable138b140, Holder138b140, Inner138b140, Payload138b140, Function138b140, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, Buffer138b140, first, last, end, count, inlineStorage, unk000, unk008, unk00A, unk010, unk800, unk808, unkA28, a_other, Release138b140: GUESS(low) STANDIN; original owner is unknown
// acquire, g_allocator3356368, Allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// a_buffer, a_data, a_object, a_release, a_size, a_source, memory, move, moved: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder138b140
{
public:
    using Release = void (*)(void*);

    // Holds nothing.
    Holder138b140() :
        data(nullptr),
        release(nullptr)
    {}

    // Takes the pointer and the function that releases it.
    Holder138b140(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes over what another holder holds.
    Holder138b140(Holder138b140&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what it holds.
    ~Holder138b140() { Reset(); }

    // noexcept: the exception data of Function138b140 has a terminate state that covers both calls of this.
    Holder138b140& operator=(Holder138b140&& a_other) noexcept;  // declared only; a callee

    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    // noexcept: the exception data of Function138b140 has an inner terminate state that covers the release calls.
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
class Inner138b140
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder138b140 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable138b140
{
public:
    // noexcept: the exception data of Function138b140 has a terminate state here and none that destroys the holder.
    Callable138b140(Callable138b140&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the exception data of Function138b140 has a terminate state that covers the virtual move and the assignment.
    Callable138b140& operator=(Callable138b140&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner138b140*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127e210 has the same form. Whether the release function accepts nullptr is not known.
                Holder138b140 moved(static_cast<Holder138b140&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder138b140&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder138b140 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable138b140) == 0x70, "Callable138b140 size");

// Three pointers, a count and room for elements held in place (the move takes the pointers over, or
// copies the held elements when the source uses its own room). The element type is not known.
template <std::size_t N>
struct Buffer138b140
{
    void*         first;             // 00
    void*         last;              // 08
    void*         end;               // 10
    std::uint64_t count;             // 18
    std::uint8_t  inlineStorage[N];  // 20
};

// The payload.
class Payload138b140
{
public:
    // noexcept: the exception data of Function138b140 has a terminate state here and none that destroys the callable.
    Payload138b140(Payload138b140&& a_other) noexcept;  // declared only; a callee
    std::uint64_t unk000;  // 000
    std::uint16_t unk008;  // 008
    std::uint16_t unk00A;  // 00A
    Buffer138b140<0x7D0> unk010;  // 010
    std::uint64_t unk800;  // 800
    Buffer138b140<0x200> unk808;  // 808
    std::uint64_t unkA28;  // A28
};
static_assert(sizeof(Payload138b140) == 2608, "payload size");
static_assert(offsetof(Payload138b140, unk008) == 0x8, "Payload138b140::unk008 offset");
static_assert(offsetof(Payload138b140, unk00A) == 0xa, "Payload138b140::unk00A offset");
static_assert(offsetof(Payload138b140, unk010) == 0x10, "Payload138b140::unk010 offset");
static_assert(offsetof(Payload138b140, unk800) == 0x800, "Payload138b140::unk800 offset");
static_assert(offsetof(Payload138b140, unk808) == 0x808, "Payload138b140::unk808 offset");
static_assert(offsetof(Payload138b140, unkA28) == 0xa28, "Payload138b140::unkA28 offset");

class Base138b140
{
public:
    Base138b140(Base138b140&&) = default;

    virtual void Slot00();

    Callable138b140 callable;  // 008
    Payload138b140 payload;    // 078
    bool flag;             // AA8
};

static_assert(offsetof(Base138b140, payload) == 0x78, "Base138b140::payload offset");
static_assert(offsetof(Base138b140, flag) == 0xaa8, "Base138b140::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release138b140(void* a_object);

class Obj138b140 : public Base138b140
{
public:
    Obj138b140(Obj138b140&&) = default;

    void Slot00() override;

    static Holder138b140 Function138b140(Obj138b140&& a_source);
};
static_assert(sizeof(Obj138b140) == 0xab0, "Obj138b140 size");
