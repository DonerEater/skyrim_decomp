// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ctx_56fe00, ObjVtbl_56fe00, Obj_56fe00, RefPtr_56fe00, Str_56fe00, Self_56fe00, Release228, vtbl00, ptr00, ref48, str50, str68, str80, flagFE, val158, flags15C, g_ctx_56fe00, g_tag_56fe00, Forward_56fe00, AddRef_56fe00, AssignStr_56fe00, SetName_56fe00, Function56fe00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ctx_56fe00;
struct Obj_56fe00;

struct ObjVtbl_56fe00
{
    std::uint8_t unk00[0x228];
    void (*Release228)(Obj_56fe00* a_obj);
};

static_assert(offsetof(ObjVtbl_56fe00, Release228) == 0x228, "layout");

struct Obj_56fe00
{
    ObjVtbl_56fe00* vtbl00;
};

void AddRef_56fe00(Obj_56fe00* a_obj);

struct RefPtr_56fe00
{
    Obj_56fe00* ptr00;

    RefPtr_56fe00(const RefPtr_56fe00& a_other);

    // Releases ptr00 via Release228 when non-null.
    ~RefPtr_56fe00()
    {
        if (ptr00 != nullptr) {
            ptr00->vtbl00->Release228(ptr00);
        }
    }

    // Increments the incoming reference, releases the current one, and stores a_other.ptr00.
    RefPtr_56fe00& operator=(const RefPtr_56fe00& a_other)
    {
        if (a_other.ptr00 != nullptr) {
            AddRef_56fe00(a_other.ptr00);
        }
        if (ptr00 != nullptr) {
            ptr00->vtbl00->Release228(ptr00);
        }
        ptr00 = a_other.ptr00;
        return *this;
    }
};

struct Str_56fe00
{
    std::uint8_t unk00[0x18];
};

static_assert(sizeof(Str_56fe00) == 0x18, "layout");

struct Self_56fe00
{
    std::uint8_t unk00[0x48];
    RefPtr_56fe00 ref48;
    Str_56fe00 str50;
    Str_56fe00 str68;
    Str_56fe00 str80;
    std::uint8_t unk98[0x66];
    std::uint8_t flagFE;
    std::uint8_t unkFF[0x59];
    std::uint32_t val158;
    std::uint32_t flags15C;
};

static_assert(offsetof(Self_56fe00, ref48) == 0x48, "layout");
static_assert(offsetof(Self_56fe00, str50) == 0x50, "layout");
static_assert(offsetof(Self_56fe00, str68) == 0x68, "layout");
static_assert(offsetof(Self_56fe00, str80) == 0x80, "layout");
static_assert(offsetof(Self_56fe00, flagFE) == 0xFE, "layout");
static_assert(offsetof(Self_56fe00, val158) == 0x158, "layout");
static_assert(offsetof(Self_56fe00, flags15C) == 0x15C, "layout");

extern Ctx_56fe00* g_ctx_56fe00;
extern const char g_tag_56fe00[];

void Forward_56fe00(Ctx_56fe00* a_ctx);
void AssignStr_56fe00(Str_56fe00* a_dst, const Str_56fe00* a_src);
void SetName_56fe00(Self_56fe00* a_self, const char* a_tag);

void Function56fe00(
    Self_56fe00* a_self,
    RefPtr_56fe00 a_ref,
    const Str_56fe00* a_s1,
    const Str_56fe00* a_s2,
    const Str_56fe00* a_s3);
