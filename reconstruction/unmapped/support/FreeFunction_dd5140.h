// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_dd5140, Movie_dd5140, Self_dd5140, objInterface00, type08, num10, ptr10, data10, Vfn00, Vfn08, Vfn10, Vfn18, Vfn20, Vfn28, Vfn30, Vfn38, Vfn40, Vfn48, Vfn50, Vfn58, Vfn60, Vfn68, Vfn70, Vfn78, Vfn80, GetVariable88, moviePtr18, g_varName_dd5140, g_expected_dd5140, ReleaseManaged_dd5140, Lookup_dd5140, IsManaged, SetNumber, Functiondd5140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_dd5140;

void ReleaseManaged_dd5140(void* a_objInterface, Value_dd5140* a_val, void* a_data);

struct Value_dd5140
{
    void* objInterface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    union
    {
        double num10;
        void* ptr10;
    } data10;

    Value_dd5140() : objInterface00(nullptr), type08(0u) {}

    ~Value_dd5140()
    {
        if (IsManaged()) {
            ReleaseManaged_dd5140(objInterface00, this, data10.ptr10);
        }
    }

    // Returns whether bit 6 of type08 indicates a managed value.
    bool IsManaged() const { return ((type08 >> 6) & 1u) != 0u; }

    // Releases any managed payload and sets the numeric value to a_num.
    void SetNumber(double a_num)
    {
        if (IsManaged()) {
            ReleaseManaged_dd5140(objInterface00, this, data10.ptr10);
            objInterface00 = nullptr;
        }
        type08 = 3u;
        data10.num10 = a_num;
    }
};

static_assert(offsetof(Value_dd5140, objInterface00) == 0x00, "layout");
static_assert(offsetof(Value_dd5140, type08) == 0x08, "layout");
static_assert(offsetof(Value_dd5140, data10) == 0x10, "layout");
static_assert(sizeof(Value_dd5140) == 0x18, "layout");

struct Movie_dd5140
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void Vfn50();
    virtual void Vfn58();
    virtual void Vfn60();
    virtual void Vfn68();
    virtual void Vfn70();
    virtual void Vfn78();
    virtual void Vfn80();
    virtual bool GetVariable88(Value_dd5140* a_outVal, const char* a_name);
};

struct Self_dd5140
{
    std::uint8_t unk00[0x18];
    Movie_dd5140** moviePtr18;
};

static_assert(offsetof(Self_dd5140, moviePtr18) == 0x18, "layout");

extern const char g_varName_dd5140[];
extern const double g_expected_dd5140;

void* Lookup_dd5140(Movie_dd5140* a_movie, std::uint32_t a_id);

bool Functiondd5140(Self_dd5140* a_self);
