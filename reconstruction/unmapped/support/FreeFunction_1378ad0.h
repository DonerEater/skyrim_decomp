// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1378ad0, Derived1378ad0, Alloc1378ad0, Handle1378ad0, ReleaseBlock1378ad0, g_allocFn1378ad0, g_freeFn1378ad0: GUESS(low) STANDIN
// unk00, buffer, handle, object, release, a_block, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

extern void* (*g_allocFn1378ad0)(std::size_t a_size);
extern void (*g_freeFn1378ad0)(void* a_block);

inline void ReleaseBlock1378ad0(void* a_block);

inline void ReleaseBlock1378ad0(void* a_block)
{
    if (g_allocFn1378ad0 && g_freeFn1378ad0) {
        g_freeFn1378ad0(a_block);
    }
}

template <class T>
class Alloc1378ad0 : public std::allocator<T>
{
public:
    using value_type = T;

    template <class U>
    struct rebind
    {
        using other = Alloc1378ad0<U>;
    };

    Alloc1378ad0() = default;

    template <class U>
    Alloc1378ad0(const Alloc1378ad0<U>& a_other)
    {
    }

    void deallocate(T* a_block, std::size_t)
    {
        ReleaseBlock1378ad0(a_block);
    }
};

struct Handle1378ad0
{
    ~Handle1378ad0()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;           // 00
    void (*release)(void*); // 08
};
static_assert(sizeof(Handle1378ad0) == 0x10, "Handle1378ad0 size");

class Base1378ad0
{
public:
    ~Base1378ad0();  // external: 0x13283c0

    std::uint8_t unk00[0x21FB8];  // 00
};
static_assert(sizeof(Base1378ad0) == 0x21FB8, "Base1378ad0 size");

class Derived1378ad0 : public Base1378ad0
{
public:
    ~Derived1378ad0();  // compared: 0x1378ad0

    std::vector<std::uint8_t, Alloc1378ad0<std::uint8_t>> buffer;  // 21FB8
    Handle1378ad0 handle;                                          // 21FD0
};
static_assert(offsetof(Derived1378ad0, buffer) == 0x21FB8, "Derived1378ad0::buffer offset");
static_assert(offsetof(Derived1378ad0, handle) == 0x21FD0, "Derived1378ad0::handle offset");
static_assert(sizeof(Derived1378ad0) == 0x21FE0, "Derived1378ad0 size");
