// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Session_1335e10, FixedString_1335e10, Options_1335e10, OptionalId_1335e10, Array_1335e10, ArrayHeap_1335e10, ArrayBase_1335e10, OptionalValue_1335e10, name, callback, options, requestId, entries, state, kind, value, hasValue, unk00, unk040, unk6E0, data, capacity, size, a_text, a_optional, a_value, a_other, a_callback, a_options, a_requestId, a_kind, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct FixedString_1335e10
{
    explicit FixedString_1335e10(const char* a_text);  // external: 0xeb0f90
    ~FixedString_1335e10();                            // external: 0xeb1100

    const char* data;  // 00
};

struct OptionalId_1335e10;

// Returns the stored value and reports an empty optional.
std::uint64_t& OptionalValue_1335e10(OptionalId_1335e10* a_optional);  // external: 0x133a0c0

struct OptionalId_1335e10
{
    OptionalId_1335e10& operator=(std::uint32_t a_value)
    {
        if (hasValue) {
            OptionalValue_1335e10(this) = a_value;
        } else {
            value = a_value;
            hasValue = true;
        }
        return *this;
    }

    std::uint64_t value;     // 00
    bool          hasValue;  // 08
};

struct Options_1335e10
{
    Options_1335e10(const Options_1335e10& a_other);  // external: 0x13357b0
    ~Options_1335e10();

    std::uint8_t       unk00[0x30];    // 000
    OptionalId_1335e10 requestId;      // 030
    std::uint8_t       unk040[0x640];  // 040
};
static_assert(sizeof(Options_1335e10) == 0x680, "Options_1335e10 size");

struct ArrayHeap_1335e10
{
    ArrayHeap_1335e10();   // external: 0xce0cb0
    ~ArrayHeap_1335e10();  // external: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

struct ArrayBase_1335e10
{
    ArrayBase_1335e10();   // external: 0xce0970
    ~ArrayBase_1335e10();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

struct Array_1335e10 : public ArrayHeap_1335e10, public ArrayBase_1335e10
{
    Array_1335e10() {}
    ~Array_1335e10();
};
static_assert(sizeof(Array_1335e10) == 0x18, "Array_1335e10 size");

class Session_1335e10
{
public:
    Session_1335e10(std::function<void()> a_callback, const Options_1335e10& a_options, std::uint32_t a_requestId,
        std::uint32_t a_kind, const char* a_name);  // compared: 0x1335e10

    FixedString_1335e10   name;      // 000
    std::function<void()> callback;  // 008
    Options_1335e10       options;   // 048
    Array_1335e10         entries;   // 6C8
    void*                 unk6E0;    // 6E0
    std::uint64_t         state;     // 6E8
    std::uint32_t         kind;      // 6F0
};
static_assert(offsetof(Session_1335e10, entries) == 0x6C8, "Session_1335e10::entries offset");
static_assert(offsetof(Session_1335e10, kind) == 0x6F0, "Session_1335e10::kind offset");
