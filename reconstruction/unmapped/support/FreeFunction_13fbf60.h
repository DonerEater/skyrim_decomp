// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FreeFn_13fbf60, g_allocReady_13fbf60, g_freeFn_13fbf60, CleanupField240_13fbf60, DestroyRange_13fbf60, InnerBuf_13fbf60, Vec240_13fbf60, Field120_13fbf60, Opt150_13fbf60, Opt15C_13fbf60, Field160_13fbf60, Field240_13fbf60, Obj_13fbf60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using FreeFn_13fbf60 = void (*)(void*);

extern std::uint64_t  g_allocReady_13fbf60;  // global at 0x3356368
extern FreeFn_13fbf60 g_freeFn_13fbf60;      // global at 0x3356370

struct Vec240_13fbf60;
struct Field240_13fbf60;

void CleanupField240_13fbf60(Field240_13fbf60* a_field);                         // callee: 0x1274470
void DestroyRange_13fbf60(Vec240_13fbf60* a_vec, void* a_begin, void* a_end);    // callee: 0x12a3210

struct InnerBuf_13fbf60
{
    void* begin;
    void* end;
    void* cap;

    inline ~InnerBuf_13fbf60()
    {
        if (begin != nullptr) {
            if (g_allocReady_13fbf60 != 0 && g_freeFn_13fbf60 != nullptr) {
                g_freeFn_13fbf60(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};
static_assert(sizeof(InnerBuf_13fbf60) == 0x18, "InnerBuf_13fbf60 size");

struct Vec240_13fbf60
{
    void* begin;
    void* end;
    void* cap;

    inline ~Vec240_13fbf60()
    {
        if (begin != nullptr) {
            DestroyRange_13fbf60(this, begin, end);
            if (g_allocReady_13fbf60 != 0 && g_freeFn_13fbf60 != nullptr) {
                g_freeFn_13fbf60(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};
static_assert(sizeof(Vec240_13fbf60) == 0x18, "Vec240_13fbf60 size");

struct Field120_13fbf60
{
    ~Field120_13fbf60();  // callee: 0x126e660

    void*         ptr00;
    void*         ptr08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
};
static_assert(sizeof(Field120_13fbf60) == 0x30, "Field120_13fbf60 size");

struct Opt150_13fbf60
{
    bool          hasValue;
    std::uint32_t value04;
    std::uint32_t value08;

    inline ~Opt150_13fbf60()
    {
        if (hasValue) {
            hasValue = false;
        }
    }
};
static_assert(sizeof(Opt150_13fbf60) == 0x0C, "Opt150_13fbf60 size");

struct Opt15C_13fbf60
{
    bool         hasValue;
    std::uint8_t value01;
    std::uint8_t value02;
    std::uint8_t value03;

    inline ~Opt15C_13fbf60()
    {
        if (hasValue) {
            hasValue = false;
        }
    }
};
static_assert(sizeof(Opt15C_13fbf60) == 0x04, "Opt15C_13fbf60 size");

struct Field160_13fbf60
{
    ~Field160_13fbf60();  // callee: 0x13fbc70

    void*         ptr00;
    std::uint64_t field08;
    std::uint64_t words10[26];
};
static_assert(sizeof(Field160_13fbf60) == 0xE0, "Field160_13fbf60 size");

struct Field240_13fbf60 : Vec240_13fbf60
{
    void*         ptr18;
    std::uint64_t words20[36];

    inline ~Field240_13fbf60()
    {
        CleanupField240_13fbf60(this);
    }
};
static_assert(sizeof(Field240_13fbf60) == 0x140, "Field240_13fbf60 size");

struct Obj_13fbf60
{
    Obj_13fbf60();  // emission helper, not compared
    virtual ~Obj_13fbf60() = default;

    std::uint64_t    field08;
    std::uint64_t    field10;
    std::uint64_t    field18;
    std::uint64_t    field20;
    InnerBuf_13fbf60 buf28;
    std::uint64_t    words40[28];
    Field120_13fbf60 field120;
    Opt150_13fbf60   opt150;
    Opt15C_13fbf60   opt15C;
    Field160_13fbf60 field160;
    Field240_13fbf60 field240;
};
static_assert(offsetof(Obj_13fbf60, buf28) == 0x28, "Obj_13fbf60::buf28");
static_assert(offsetof(Obj_13fbf60, field120) == 0x120, "Obj_13fbf60::field120");
static_assert(offsetof(Obj_13fbf60, opt150) == 0x150, "Obj_13fbf60::opt150");
static_assert(offsetof(Obj_13fbf60, opt15C) == 0x15C, "Obj_13fbf60::opt15C");
static_assert(offsetof(Obj_13fbf60, field160) == 0x160, "Obj_13fbf60::field160");
static_assert(offsetof(Obj_13fbf60, field240) == 0x240, "Obj_13fbf60::field240");
static_assert(sizeof(Obj_13fbf60) == 0x380, "Obj_13fbf60 size");
