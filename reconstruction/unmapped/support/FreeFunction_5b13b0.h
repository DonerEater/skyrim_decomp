// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ObjInterface_5b13b0, GFxValue_5b13b0, Movie_5b13b0, MoviePtr_5b13b0, Menu_5b13b0, g_flag_5b13b0, g_movie_5b13b0, g_valA_5b13b0, g_valB_5b13b0, g_menu_5b13b0, Function5b13b0, ObjectAddRef, ObjectRelease, AddRef, Open, IsManagedValue, objInterface, type, value, ptr, unk00, a_owner, a_object, a_rhs, a_other, a_movie, a_valA, a_valB, a_valC: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_5b13b0;

struct ObjInterface_5b13b0
{
    void ObjectAddRef(GFxValue_5b13b0* a_owner, void* a_object);   // external: 0xcf6830
    void ObjectRelease(GFxValue_5b13b0* a_owner, void* a_object);  // external: 0xcf6890

    std::uint64_t unk00;  // 00
};

struct GFxValue_5b13b0
{
    bool IsManagedValue() const
    {
        return (type & 0x40U) != 0U;
    }

    GFxValue_5b13b0& operator=(const GFxValue_5b13b0& a_rhs)
    {
        if (this != &a_rhs) {
            if (IsManagedValue()) {
                objInterface->ObjectRelease(this, value);
                objInterface = nullptr;
            }
            type = a_rhs.type;
            value = a_rhs.value;
            if (a_rhs.IsManagedValue()) {
                objInterface = a_rhs.objInterface;
                objInterface->ObjectAddRef(this, value);
            }
        }
        return *this;
    }

    ObjInterface_5b13b0* objInterface;  // 00
    std::uint32_t        type;          // 08
    void*                value;         // 10
};
static_assert(offsetof(GFxValue_5b13b0, type) == 0x08, "GFxValue_5b13b0::type offset");
static_assert(offsetof(GFxValue_5b13b0, value) == 0x10, "GFxValue_5b13b0::value offset");
static_assert(sizeof(GFxValue_5b13b0) == 0x18, "GFxValue_5b13b0 size");

struct Movie_5b13b0
{
    void AddRef();  // external: 0xcf31e0

    std::uint64_t unk00;  // 00
};

struct MoviePtr_5b13b0
{
    MoviePtr_5b13b0(const MoviePtr_5b13b0& a_other)
    {
        if (a_other.ptr != nullptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }

    Movie_5b13b0* ptr;  // 00
};
static_assert(sizeof(MoviePtr_5b13b0) == 0x08, "MoviePtr_5b13b0 size");

struct Menu_5b13b0
{
    void Open(MoviePtr_5b13b0 a_movie, const GFxValue_5b13b0* a_valA, const GFxValue_5b13b0* a_valB,
              const GFxValue_5b13b0* a_valC);  // external: 0x56fe00

    std::uint64_t unk00;  // 00
};

extern std::uint32_t   g_flag_5b13b0;   // external: 0x3211190
extern MoviePtr_5b13b0 g_movie_5b13b0;  // external: 0x32111a8
extern GFxValue_5b13b0 g_valA_5b13b0;   // external: 0x32111b0
extern GFxValue_5b13b0 g_valB_5b13b0;   // external: 0x32111c8
extern Menu_5b13b0     g_menu_5b13b0;   // external: 0x3211220

void Function5b13b0(const GFxValue_5b13b0* a_valA, const GFxValue_5b13b0* a_valB,
                    const GFxValue_5b13b0* a_valC);  // compared: 0x5b13b0
