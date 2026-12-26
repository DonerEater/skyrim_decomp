// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1c4f30, Str_1c4f30, Guard_1c4f30, Obj_1c4f30, g_emptyStr_1c4f30, g_ext1_1c4f30, g_ext2_1c4f30, g_ext3_1c4f30, a_obj, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyStr_1c4f30[];
extern const char g_ext1_1c4f30[];
extern const char g_ext2_1c4f30[];
extern const char g_ext3_1c4f30[];

struct Str_1c4f30
{
    Str_1c4f30()
        : ptr108(nullptr), unk110(0)
    {}

    ~Str_1c4f30()
    {
        if (ptr108) {
            ptr108 = nullptr;
        }
    }

    const char* c_str() const
    {
        return ptr108 ? ptr108 : g_emptyStr_1c4f30;
    }

    char          buf00[0x108];
    const char*   ptr108;
    std::uint32_t unk110;
};
static_assert(offsetof(Str_1c4f30, ptr108) == 0x108, "Str_1c4f30::ptr108 offset");
static_assert(offsetof(Str_1c4f30, unk110) == 0x110, "Str_1c4f30::unk110 offset");
static_assert(sizeof(Str_1c4f30) == 0x118, "Str_1c4f30 size");

class Guard_1c4f30
{
public:
    virtual ~Guard_1c4f30() {}

    void Enter_ecf240();
    void Leave_ecf260();
};
static_assert(sizeof(Guard_1c4f30) == 0x8, "Guard_1c4f30 size");

struct Obj_1c4f30
{
    void          SplitPath_ec10e0(Str_1c4f30* a_name, Str_1c4f30* a_ext);
    void          LoadArchive_1c4cb0();
    std::uint64_t unk00;
};

void Function1c4f30(Obj_1c4f30* a_obj, std::uint32_t a_flag);  // compared: 0x1c4f30
