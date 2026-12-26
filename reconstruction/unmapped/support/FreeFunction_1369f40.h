// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Derived1369f40, WebRequestBase1369f40, HookAllocator1369f40, Buf1369f40, Arg1369f40, Callback1369f40, MakeBuf1369f40, InitDefault1369f40, InitById1369f40, gHeapReady1369f40, gFreeFn1369f40, heap, length, inlineText, Get: GUESS(low) STANDIN; no community name is available for this class or its helpers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Arg1369f40;
struct Callback1369f40;
class Derived1369f40;

extern void* gHeapReady1369f40;
extern void (*gFreeFn1369f40)(void*);

// Releases heap storage through the global allocator callback when initialized.
template <class T>
struct HookAllocator1369f40
{
    using value_type = T;

    HookAllocator1369f40() = default;
    template <class U>
    HookAllocator1369f40(const HookAllocator1369f40<U>&)
    {
    }

    void deallocate(T* a_memory, std::size_t)
    {
        if (gHeapReady1369f40 != nullptr && gFreeFn1369f40 != nullptr) {
            gFreeFn1369f40(a_memory);
        }
    }
};

template <class T, class U>
bool operator==(const HookAllocator1369f40<T>&, const HookAllocator1369f40<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAllocator1369f40<T>&, const HookAllocator1369f40<U>&)
{
    return false;
}

// Formatted request-path buffer with an inline fallback region.
class Buf1369f40
{
public:
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, HookAllocator1369f40<char>> heap;               // 00
    std::size_t                                   length;             // 18
    char                                          inlineText[0xFB0];  // 20
};
static_assert(sizeof(Buf1369f40) == 0xFD0, "Buf1369f40 size");

Buf1369f40 MakeBuf1369f40(const Arg1369f40* a_arg);
void InitDefault1369f40(Derived1369f40* a_self);
void InitById1369f40(Derived1369f40* a_self, std::uint32_t a_id);

// Base request object initialized before derived setup runs.
class WebRequestBase1369f40
{
public:
    WebRequestBase1369f40(std::uint32_t a_method, const char* a_data, std::uint32_t a_priority,
        Callback1369f40&& a_callback, bool a_flag1, bool a_flag2);
    virtual ~WebRequestBase1369f40();
};

// Derived request constructed with a temporary formatted buffer and two setup calls.
class Derived1369f40 : public WebRequestBase1369f40
{
public:
    Derived1369f40(std::uint32_t a_id, const Arg1369f40* a_arg, Callback1369f40&& a_callback);
    ~Derived1369f40() override;
};
