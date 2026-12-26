// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1378a40, MemVec1378a40, Cleanup1378a40, Obj1378a40, Allocator1378a40, g_allocator3356368_1378a40, unk00, begin, end, capacity, context, callback, vec, cleanup, acquire, release, a_size, a_memory: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator1378a40
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern Allocator1378a40 g_allocator3356368_1378a40;

class Base1378a40
{
public:
    ~Base1378a40();  // callee at 0x13283c0, declared only

    std::uint8_t unk00[0x21FB8];  // 00000
};
static_assert(sizeof(Base1378a40) == 0x21FB8, "Base1378a40 size");

struct MemVec1378a40
{
    ~MemVec1378a40()
    {
        if (begin) {
            if (g_allocator3356368_1378a40.acquire && g_allocator3356368_1378a40.release) {
                g_allocator3356368_1378a40.release(begin);
            }
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};
static_assert(sizeof(MemVec1378a40) == 0x18, "MemVec1378a40 size");

struct Cleanup1378a40
{
    ~Cleanup1378a40()
    {
        if (callback) {
            callback(context);
        }
        context = nullptr;
    }

    void* context;              // 00
    void (*callback)(void*);    // 08
};
static_assert(sizeof(Cleanup1378a40) == 0x10, "Cleanup1378a40 size");

class Obj1378a40 : public Base1378a40
{
public:
    ~Obj1378a40();  // compared: 0x1378a40

    MemVec1378a40  vec;      // 21FB8
    Cleanup1378a40 cleanup;  // 21FD0
};
static_assert(offsetof(Obj1378a40, vec) == 0x21FB8, "Obj1378a40::vec offset");
static_assert(offsetof(Obj1378a40, cleanup) == 0x21FD0, "Obj1378a40::cleanup offset");
static_assert(sizeof(Obj1378a40) == 0x21FE0, "Obj1378a40 size");
