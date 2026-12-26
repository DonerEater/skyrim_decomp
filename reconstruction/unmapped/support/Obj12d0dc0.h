// Source exposure: mixed (binary-analysis: the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x12d15b0; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj12d0dc0, Base12d0dc0, Callable12d0dc0, Holder12d0dc0, Inner12d0dc0, Payload12d0dc0, Function12d0dc0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, Text12d0dc0, length, text, Buffer12d0dc0, first, last, end, count, inlineStorage, unk000, unk008, unk828, unk830, unk834, second, unkC58, a_other: GUESS(low) STANDIN; original owner is unknown
// acquire, g_allocator3356368, Allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// a_buffer, a_data, a_release, a_size, memory, move, moved: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12d0dc0
{
public:
    using Release = void (*)(void*);

    // Holds nothing.
    Holder12d0dc0() :
        data(nullptr),
        release(nullptr)
    {}

    // Takes the pointer and the function that releases it.
    Holder12d0dc0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes over what another holder holds.
    Holder12d0dc0(Holder12d0dc0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what it holds.
    ~Holder12d0dc0() { Reset(); }

    // noexcept: the exception data of Function12d0dc0 has a terminate state that covers both calls of this.
    Holder12d0dc0& operator=(Holder12d0dc0&& a_other) noexcept;  // declared only; a callee

    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    // noexcept: the exception data of Function12d0dc0 has an inner terminate state that covers the release calls.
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
class Inner12d0dc0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12d0dc0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12d0dc0
{
public:
    // noexcept: the exception data of Function12d0dc0 has a terminate state here and none that destroys the holder.
    Callable12d0dc0(Callable12d0dc0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the exception data of Function12d0dc0 has a terminate state that covers the virtual move and the assignment.
    Callable12d0dc0& operator=(Callable12d0dc0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12d0dc0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127fb90 has the same form. Whether the release function accepts nullptr is not known.
                Holder12d0dc0 moved(static_cast<Holder12d0dc0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12d0dc0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12d0dc0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12d0dc0) == 0x70, "Callable12d0dc0 size");

// Text held in a fixed buffer of 0x200 characters, with its length.
struct Text12d0dc0
{
    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text12d0dc0) == 0x210, "Text12d0dc0 size");

// Three pointers, a count and room for elements held in place (the move takes the pointers over, or
// copies the held elements when the source uses its own room). The element type is not known.
template <std::size_t N>
struct Buffer12d0dc0
{
    void*         first;             // 00
    void*         last;              // 08
    void*         end;               // 10
    std::uint64_t count;             // 18
    std::uint8_t  inlineStorage[N];  // 20
};

// The payload.
class Payload12d0dc0
{
public:
    // noexcept: the exception data of Function12d0dc0 has a terminate state here and none that destroys the callable.
    Payload12d0dc0(Payload12d0dc0&& a_other) noexcept;  // declared only; a callee
    std::uint64_t unk000;  // 000
    Buffer12d0dc0<0x800> unk008;  // 008
    std::uint64_t unk828;  // 828
    std::uint32_t unk830;  // 830
    std::uint32_t unk834;  // 834
    Text12d0dc0 first;  // 838
    Text12d0dc0 second;  // A48
    std::uint64_t unkC58;  // C58
};
static_assert(sizeof(Payload12d0dc0) == 3168, "payload size");
static_assert(offsetof(Payload12d0dc0, unk008) == 0x8, "Payload12d0dc0::unk008 offset");
static_assert(offsetof(Payload12d0dc0, unk828) == 0x828, "Payload12d0dc0::unk828 offset");
static_assert(offsetof(Payload12d0dc0, unk830) == 0x830, "Payload12d0dc0::unk830 offset");
static_assert(offsetof(Payload12d0dc0, unk834) == 0x834, "Payload12d0dc0::unk834 offset");
static_assert(offsetof(Payload12d0dc0, first) == 0x838, "Payload12d0dc0::first offset");
static_assert(offsetof(Payload12d0dc0, second) == 0xa48, "Payload12d0dc0::second offset");
static_assert(offsetof(Payload12d0dc0, unkC58) == 0xc58, "Payload12d0dc0::unkC58 offset");

class Base12d0dc0
{
public:
    Base12d0dc0(Base12d0dc0&&) = default;

    virtual void Slot00();

    Callable12d0dc0 callable;  // 008
    Payload12d0dc0 payload;    // 078
    bool flag;             // CD8
};

static_assert(offsetof(Base12d0dc0, payload) == 0x78, "Base12d0dc0::payload offset");
static_assert(offsetof(Base12d0dc0, flag) == 0xcd8, "Base12d0dc0::flag offset");

class Obj12d0dc0 : public Base12d0dc0
{
public:
    Obj12d0dc0(Obj12d0dc0&&) = default;

    void Slot00() override;

    Obj12d0dc0* Function12d0dc0();
};
static_assert(sizeof(Obj12d0dc0) == 0xce0, "Obj12d0dc0 size");
