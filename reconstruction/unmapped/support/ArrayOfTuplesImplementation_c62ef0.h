// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ArrayOfTuplesImplementation, ArrayOfTuplesImplementation::View: EXE_RTTI
// Target_c62ef0, Impl_c62ef0, SetReal, unk00, unk08, impl, target, start, data, a_index, a_value, Unk_00 to Unk_19: GUESS(low); names chosen here
// count, offset, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayOfTuplesImplementation::View::SetReals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object the view writes into; only the slot the code calls is named.
class Target_c62ef0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void SetReal(int a_index, float a_value);  // 0E
};

// Only what the code uses of the object the view belongs to.
struct Impl_c62ef0
{
    std::uint64_t  unk00[2];  // 00
    Target_c62ef0* target;    // 10
};

class ArrayOfTuplesImplementation
{
public:
    // A run of elements of the implementation, starting at an index of its own.
    class View
    {
    public:
        virtual void Unk_00();
        virtual void Unk_01();
        virtual void Unk_02();
        virtual void Unk_03();
        virtual void Unk_04();
        virtual void Unk_05();
        virtual void Unk_06();
        virtual void Unk_07();
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual void Unk_0C();
        virtual void Unk_0D();
        virtual void Unk_0E();
        virtual void Unk_0F();
        virtual void Unk_10();
        virtual void Unk_11();
        virtual void Unk_12();
        virtual void Unk_13();
        virtual void Unk_14();
        virtual void Unk_15();
        virtual void Unk_16();
        virtual void Unk_17();
        virtual void Unk_18();
        virtual void Unk_19();
        // guess: passes each of the first count values to the target, at consecutive indices from the view's start.
        virtual void SetReals(const float* data, int count);  // 1A

        std::uint64_t unk08;  // 08
        Impl_c62ef0*  impl;   // 10
        int           start;  // 18
    };
};
static_assert(offsetof(ArrayOfTuplesImplementation::View, impl) == 0x10, "View::impl offset");
static_assert(offsetof(ArrayOfTuplesImplementation::View, start) == 0x18, "View::start offset");
