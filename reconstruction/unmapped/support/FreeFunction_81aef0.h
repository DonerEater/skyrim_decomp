// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81aef0, Handle81aef0, Vec3_81aef0, Pos81aef0, Ref81aef0, Entry81aef0, Owner81aef0, g_val324430c_81aef0, g_val20a3838_81aef0, g_val17f4248_81aef0, g_val1b5beb4_81aef0, GetHandle, GetPos, FindEntry, Notify, native, x, y, z, vec00, ptr10, handle00, unk04, f08, unk0C2, pos58, unk70, f98, unk9C, unk00, entries08, unk10, count18, unk1C, countD8, a_self, a_unused, a_ref, a_handle, a_pos, a_f2, a_f3, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle81aef0
{
    std::uint32_t native;  // 00
};

struct Vec3_81aef0
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};

struct Pos81aef0
{
    Pos81aef0& operator=(const Pos81aef0& a_other)
    {
        vec00.x = a_other.vec00.x;
        vec00.y = a_other.vec00.y;
        const std::uint32_t z = a_other.vec00.z;
        ptr10 = a_other.ptr10;
        vec00.z = z;
        return *this;
    }

    Vec3_81aef0 vec00;  // 00
    void*       ptr10;  // 10
};
static_assert(sizeof(Pos81aef0) == 0x18, "Pos81aef0 size");

class Ref81aef0
{
public:
    Handle81aef0 GetHandle();
    Pos81aef0    GetPos();
};

struct Entry81aef0
{
    std::uint32_t handle00;      // 00
    std::uint32_t unk04;         // 04
    float         f08;           // 08
    std::uint8_t  unk0C2[0x4C];  // 0C
    Pos81aef0     pos58;         // 58
    std::uint8_t  unk70[0x28];   // 70
    float         f98;           // 98
    std::uint8_t  unk9C[0x0C];   // 9C
};
static_assert(offsetof(Entry81aef0, pos58) == 0x58, "Entry81aef0::pos58 offset");
static_assert(offsetof(Entry81aef0, f98) == 0x98, "Entry81aef0::f98 offset");
static_assert(sizeof(Entry81aef0) == 0xA8, "Entry81aef0 size");

class Owner81aef0
{
public:
    void Notify(const Pos81aef0* a_pos, float a_f2, float a_f3);

    Entry81aef0* FindEntry(const Handle81aef0& a_handle)
    {
        Entry81aef0* found = nullptr;
        for (std::uint32_t i = 0; i < count18; ++i) {
            Entry81aef0* const entry = &entries08[i];
            if (entry->handle00 == a_handle.native) {
                found = entry;
                break;
            }
        }
        return found;
    }

    std::uint8_t  unk00[0x08];  // 00
    Entry81aef0*  entries08;    // 08
    std::uint64_t unk10;        // 10
    std::uint32_t count18;      // 18
    std::uint8_t  unk1C[0xBC];  // 1C
    std::uint32_t countD8;      // D8
};
static_assert(offsetof(Owner81aef0, entries08) == 0x08, "Owner81aef0::entries08 offset");
static_assert(offsetof(Owner81aef0, count18) == 0x18, "Owner81aef0::count18 offset");
static_assert(offsetof(Owner81aef0, countD8) == 0xD8, "Owner81aef0::countD8 offset");

extern float       g_val324430c_81aef0;
extern float       g_val20a3838_81aef0;
extern const float g_val17f4248_81aef0;
extern const float g_val1b5beb4_81aef0;

void Function81aef0(Owner81aef0* a_self, void* a_unused, Ref81aef0* a_ref);  // compared: 0x81aef0
