// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayHeapAlloc12c1750, ArrayBase12c1750, String12c1750, ArrayOne12c1750, ArrayTwo12c1750, Payload12c1750, RefCountBase12c1750, RefCountObj12c1750, g_emptyText1ade710, Set, Destroy, DeleteThis, callback, unk40, unk48, unk50, unk58, arrayOne, arrayTwo, text, uses, weaks, storage, data, size, capacity, a_text, a_length, a_callback, a_unk40, a_unk48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>
#include <type_traits>

extern const char g_emptyText1ade710[];  // data at 0x1ade710

class ArrayHeapAlloc12c1750
{
public:
    ArrayHeapAlloc12c1750();   // callee at 0xce0cb0
    ~ArrayHeapAlloc12c1750();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayHeapAlloc12c1750) == 0x10, "ArrayHeapAlloc12c1750 size");

class ArrayBase12c1750
{
public:
    ArrayBase12c1750();  // callee at 0xce0970

    std::uint32_t size;  // 00
};

// First embedded array member (destroyed via 0x111a20 on unwind).
class ArrayOne12c1750 : public ArrayHeapAlloc12c1750, public ArrayBase12c1750
{
public:
    ArrayOne12c1750() : ArrayHeapAlloc12c1750(), ArrayBase12c1750() {}
    ~ArrayOne12c1750();  // callee at 0x111a20
};
static_assert(sizeof(ArrayOne12c1750) == 0x18, "ArrayOne12c1750 size");

// Second embedded array member (destroyed via 0x585690 on unwind).
class ArrayTwo12c1750 : public ArrayHeapAlloc12c1750, public ArrayBase12c1750
{
public:
    ArrayTwo12c1750() : ArrayHeapAlloc12c1750(), ArrayBase12c1750() {}
    ~ArrayTwo12c1750();  // callee at 0x585690
};
static_assert(sizeof(ArrayTwo12c1750) == 0x18, "ArrayTwo12c1750 size");

// Engine string initialized to the empty string at 0x1ade710 and destroyed via 0x10d6a0.
class String12c1750
{
public:
    String12c1750() : data(nullptr), size(0) { Set(g_emptyText1ade710, 0); }
    ~String12c1750();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         data;  // 00
    std::uint32_t size;  // 08
};
static_assert(sizeof(String12c1750) == 0x10, "String12c1750 size");

// Payload object constructed in place inside RefCountObj12c1750.
struct Payload12c1750
{
    Payload12c1750(std::function<void()> a_callback, std::uint32_t a_unk40, std::uint64_t a_unk48, const char* a_text)
        : callback(a_callback)
        , unk40(a_unk40)
        , unk48(a_unk48)
        , unk50(0)
        , unk58(-1)
        , arrayOne()
        , arrayTwo()
        , text()
    {
        if (a_text != nullptr) {
            text.Set(a_text, 0);
        }
    }

    std::function<void()> callback;  // 00
    std::uint32_t         unk40;     // 40
    std::uint64_t         unk48;     // 48
    std::uint32_t         unk50;     // 50
    std::int64_t          unk58;     // 58
    ArrayOne12c1750       arrayOne;  // 60
    ArrayTwo12c1750       arrayTwo;  // 78
    String12c1750         text;      // 90
};
static_assert(offsetof(Payload12c1750, unk40) == 0x40, "Payload12c1750::unk40 offset");
static_assert(offsetof(Payload12c1750, arrayOne) == 0x60, "Payload12c1750::arrayOne offset");
static_assert(offsetof(Payload12c1750, arrayTwo) == 0x78, "Payload12c1750::arrayTwo offset");
static_assert(offsetof(Payload12c1750, text) == 0x90, "Payload12c1750::text offset");

// Reference-count control block base for a shared object.
class RefCountBase12c1750
{
public:
    RefCountBase12c1750() : uses(1), weaks(1) {}
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;

    std::uint32_t uses;   // 08
    std::uint32_t weaks;  // 0C
};
static_assert(sizeof(RefCountBase12c1750) == 0x10, "RefCountBase12c1750 size");

// Control block holding an in-place Payload12c1750.
class RefCountObj12c1750 : public RefCountBase12c1750
{
public:
    RefCountObj12c1750(
        const std::function<void()>& a_callback,
        const std::uint32_t&         a_unk40,
        const std::uint64_t&         a_unk48,
        const char* const&           a_text);  // compared: 0x12c1750

    void Destroy() override;
    void DeleteThis() override;

    std::aligned_storage<sizeof(Payload12c1750), alignof(Payload12c1750)>::type storage;  // 10
};
static_assert(offsetof(RefCountObj12c1750, storage) == 0x10, "RefCountObj12c1750::storage offset");
