// Source exposure: mixed (binary-analysis: the matched 0x1284590 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x13a7e90; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj13aad00, Base13aad00, Callable13aad00, Holder13aad00, Inner13aad00, Payload13aad00, Function13aad00, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, Text13aad00, length, text, Buffer13aad00, first, last, end, count, inlineStorage, Record13aad00, second, unk000, unk008, unk7F8, unk800, unkC28, unk004, a_other, Release13aad00: GUESS(low) STANDIN; original owner is unknown
// acquire, g_allocator3356368, Allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// a_buffer, a_data, a_object, a_release, a_size, memory, move, moved: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder13aad00
{
public:
    using Release = void (*)(void*);

    // Holds nothing.
    Holder13aad00() :
        data(nullptr),
        release(nullptr)
    {}

    // Takes the pointer and the function that releases it.
    Holder13aad00(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Takes over what another holder holds.
    Holder13aad00(Holder13aad00&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    // Releases what it holds.
    ~Holder13aad00() { Reset(); }

    // noexcept: the exception data of Function13aad00 has a terminate state that covers both calls of this.
    Holder13aad00& operator=(Holder13aad00&& a_other) noexcept;  // declared only; a callee

    // NOTE: original Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    // noexcept: the exception data of Function13aad00 has an inner terminate state that covers the release calls.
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
class Inner13aad00
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder13aad00 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable13aad00
{
public:
    // noexcept: the exception data of Function13aad00 has a terminate state here and none that destroys the holder.
    Callable13aad00(Callable13aad00&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the exception data of Function13aad00 has a terminate state that covers the virtual move and the assignment.
    Callable13aad00& operator=(Callable13aad00&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner13aad00*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder13aad00 moved(static_cast<Holder13aad00&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder13aad00&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder13aad00 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable13aad00) == 0x70, "Callable13aad00 size");

// Text held in a fixed buffer of 0x200 characters, with its length.
struct Text13aad00
{
    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text13aad00) == 0x210, "Text13aad00 size");

// Three pointers, a count and room for elements held in place (the move takes the pointers over, or
// copies the held elements when the source uses its own room). The element type is not known.
template <std::size_t N>
struct Buffer13aad00
{
    void*         first;             // 00
    void*         last;              // 08
    void*         end;               // 10
    std::uint64_t count;             // 18
    std::uint8_t  inlineStorage[N];  // 20
};

// Two words followed by two texts.
struct Record13aad00
{
    std::uint32_t unk000;  // 000
    std::uint32_t unk004;  // 004
    Text13aad00 first;    // 008
    Text13aad00 second;   // 218
};
static_assert(sizeof(Record13aad00) == 0x428, "Record13aad00 size");

// The payload.
class Payload13aad00
{
public:
    // noexcept: the exception data of Function13aad00 has a terminate state here and none that destroys the callable.
    Payload13aad00(Payload13aad00&& a_other) noexcept;  // declared only; a callee
    std::uint64_t unk000;  // 000
    Buffer13aad00<0x7D0> unk008;  // 008
    std::uint64_t unk7F8;  // 7F8
    Record13aad00 unk800;  // 800
    std::uint64_t unkC28;  // C28
};
static_assert(sizeof(Payload13aad00) == 3120, "payload size");
static_assert(offsetof(Payload13aad00, unk008) == 0x8, "Payload13aad00::unk008 offset");
static_assert(offsetof(Payload13aad00, unk7F8) == 0x7f8, "Payload13aad00::unk7F8 offset");
static_assert(offsetof(Payload13aad00, unk800) == 0x800, "Payload13aad00::unk800 offset");
static_assert(offsetof(Payload13aad00, unkC28) == 0xc28, "Payload13aad00::unkC28 offset");

class Base13aad00
{
public:
    Base13aad00(Base13aad00&&) = default;

    virtual void Slot00();

    Callable13aad00 callable;  // 008
    Payload13aad00 payload;    // 078
    bool flag;             // CA8
};

static_assert(offsetof(Base13aad00, payload) == 0x78, "Base13aad00::payload offset");
static_assert(offsetof(Base13aad00, flag) == 0xca8, "Base13aad00::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release13aad00(void* a_object);

class Obj13aad00 : public Base13aad00
{
public:
    Obj13aad00(Obj13aad00&&) = default;

    void Slot00() override;

    Holder13aad00 Function13aad00();
};
static_assert(sizeof(Obj13aad00) == 0xcb0, "Obj13aad00 size");
