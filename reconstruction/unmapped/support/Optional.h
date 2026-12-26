// Source exposure: binary-analysis (the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; Get is adapted from the merged Owner12841e0
// Adapted bodies: Get, from Owner12841e0::Function12841e0 (unmapped/support/Owner12841e0_12841e0.cpp, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425c0000_8_o2_mbstarray.cpp:116 resembles Optional::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ac0000_6_o2.cpp:289 resembles Optional::Assign (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::Optional: GUESS(low) STANDIN; the merged Owner12841e0, Owner133a0c0 and FreeFunction_1284170 have Get for three unnamed classes, one for each kind of value
// Get, Reset, Assign, SetText, AssignText, value, hasValue, OptionalText, gText_1acd2d8, gText_1acd2e8, gText_1acd260: GUESS(low)
// TextViewShared, ReportFailure128e9d0: declared and labelled in the included header
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>

#include "../buffers/TextViewShared.h"
#include "../wrappers/NullCheckedLogForwarders.h"

// The condition, the message and the file of the checks in Get; the texts are not reproduced.
extern const char gText_1acd2d8[];
extern const char gText_1acd2e8[];
extern const char gText_1acd260[];

namespace bnet {

// A value that may be missing.
template <class T>
class Optional
{
public:
    Optional() : hasValue(false) {}
    ~Optional()
    {
        if (hasValue) {
            Reset();
        }
    }

    // Destroys the value and forgets it. guess: the value is reached through Get and only when it needs a destructor.
    void Reset()
    {
        if (!std::is_trivially_destructible<T>::value) {
            Get().~T();
        }
        hasValue = false;
    }

    // Returns the value; reports an error when there is none. The two checks are at different lines of the original file.
    T& Get()
    {
        if (!hasValue && TextViewShared::ReportFailure128e9d0(gText_1acd2d8, gText_1acd2e8, gText_1acd260, 356)) {
            // the debugger break that the check asks for
            __debugbreak();
        }
        if (!hasValue && TextViewShared::ReportFailure128e9d0(gText_1acd2d8, gText_1acd2e8, gText_1acd260, 362)) {
            // the debugger break that the check asks for
            __debugbreak();
        }
        return value;
    }

    // Replaces the value through Get, or makes it when there is none.
    template <class U>
    Optional& operator=(const U& a_value)
    {
        if (hasValue) {
            Get() = a_value;
        } else {
            value = a_value;
            hasValue = true;
        }
        return *this;
    }

    // Sets a text through Get, or in place when there is none.
    void SetText(const char* a_text)
    {
        if (hasValue) {
            Get().Set(a_text);
        } else {
            value.Set(a_text);
            hasValue = true;
        }
    }

    // Sets a text without Get, or makes it when there is none.
    void AssignText(const char* a_text)
    {
        if (hasValue) {
            value.Set(a_text);
        } else {
            new (&value) T(a_text);
            hasValue = true;
        }
    }

    // Replaces the value or makes it, without Get.
    template <class U>
    void Assign(const U& a_value)
    {
        if (hasValue) {
            value = a_value;
        } else {
            value = a_value;
            hasValue = true;
        }
    }

    union
    {
        T value;  // 00
    };
    bool hasValue;  // directly after the value
};

// Text with room for 256 characters inside.
struct OptionalText
{
    OptionalText() : length(0)
    {
        text[0] = 0;
    }

    // Empties the text, then passes a_text on. guess: the called function stores a copy of it here.
    void Set(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        NullCheckedLogForwarders::Wrap1270690(this, a_text);
    }

    std::uint64_t unk00;        // 00
    std::size_t   length;       // 08
    char          text[0x100];  // 10
};

template <>
bool& Optional<bool>::Get();  // callee at 0x12841e0
template <>
std::uint64_t& Optional<std::uint64_t>::Get();  // callee at 0x133a0c0
template <>
OptionalText& Optional<OptionalText>::Get();  // callee at 0x1284170

static_assert(sizeof(Optional<bool>) == 0x2, "Optional<bool> size");
static_assert(sizeof(Optional<std::uint64_t>) == 0x10, "Optional<std::uint64_t> size");
static_assert(sizeof(Optional<OptionalText>) == 0x118, "Optional<OptionalText> size");

}  // namespace bnet
