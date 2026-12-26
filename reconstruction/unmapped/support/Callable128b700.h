// Source exposure: mixed (this project's unit for 0x141cac0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Signature128b700, Signature128e7e0, CallableOwner128b700, CallableObject128b700, Callable128b700, Function128b700: GUESS(low) STANDIN
// Signature, Release, a_other, release, data, Reset, Slot00, Slot01, Slot02, MoveInto, HasObject, IsInPlace, a_buffer, a_size, owner, buffer, moved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// What the two kinds of callable accept; only used to tell them apart.
struct Signature128b700;
struct Signature128e7e0;

// The object behind a callable and the function that releases it.
template <class Signature>
class CallableOwner128b700
{
public:
    using Release = void (*)(void*);

    // Takes the other owner's object and function and leaves it empty.
    CallableOwner128b700(CallableOwner128b700&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~CallableOwner128b700() { Reset(); }

    // noexcept: as the merged assignment at 0x128e890, which is one of the two callees; for the other one it is a guess.
    CallableOwner128b700& operator=(CallableOwner128b700&& a_other) noexcept;  // callees at 0x128b860, 0x128e890

    // Releases the object. The function stays set, so it is called once more, with null, when the owner is destroyed.
    // noexcept: as in the merged Obj141cac0.h; the exception data of the two assignments has its terminate state.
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

// The object a callable keeps; it can move itself into another buffer.
template <class Signature>
class CallableObject128b700
{
public:
    virtual void                            Slot00();
    virtual void                            Slot01();
    virtual void                            Slot02();
    virtual CallableOwner128b700<Signature> MoveInto(void* a_buffer, std::size_t a_size);  // 03
};

// A callable with room for a small object of its own.
template <class Signature>
class Callable128b700
{
public:
    // Takes over the other callable's object: one in its buffer moves into the buffer here, one on the heap changes hands.
    // noexcept: the exception data of the two compared assignments has a terminate state over the virtual move.
    Callable128b700& operator=(Callable128b700&& a_other) noexcept
    {
        if (this != &a_other) {
            // NOTE: original: the first test is not needed, since the address of a buffer is never null.
            if (a_other.HasObject() && a_other.IsInPlace()) {
                owner = static_cast<CallableObject128b700<Signature>*>(a_other.owner.data)->MoveInto(buffer, sizeof(buffer));
                // guess: the object that was moved from is released by hand; the destructor of the empty owner then calls the function once more, with null.
                CallableOwner128b700<Signature> moved(std::move(a_other.owner));
                moved.Reset();
            } else {
                owner = std::move(a_other.owner);
            }
        }
        return *this;
    }

    bool HasObject() const { return owner.data != nullptr; }
    // Whether the object is in the buffer and not on the heap.
    bool IsInPlace() const { return owner.data == buffer; }

    CallableOwner128b700<Signature> owner;         // 00
    std::uint8_t                    buffer[0x60];  // 10
};

// The callable as the rest of the program holds it; it adds nothing.
template <class Signature>
class Function128b700 : public Callable128b700<Signature>
{
public:
    // noexcept: the exception data of both marks them as functions that cannot throw.
    Function128b700& operator=(Function128b700&& a_other) noexcept;
};
