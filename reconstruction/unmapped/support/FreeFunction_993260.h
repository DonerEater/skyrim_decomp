// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function993260, GFxValue_993260, ObjInterface_993260, Sub_993260, Menu_993260, g_method1_993260, g_method2_993260: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_993260;

struct ObjInterface_993260
{
    bool Invoke(void* data, GFxValue_993260* result, const char* name, const GFxValue_993260* args, std::size_t nargs, bool isDisplayObject);
    void ObjectRelease(GFxValue_993260* value, void* data);
};

struct GFxValue_993260
{
    inline GFxValue_993260()
        : objInterface00(nullptr), type08(0)
    {}

    inline ~GFxValue_993260()
    {
        if (IsManaged()) {
            objInterface00->ObjectRelease(this, data10);
        }
    }

    inline bool IsManaged() const
    {
        return ((type08 >> 6) & 1u) != 0u;
    }

    inline std::uint32_t GetType() const
    {
        return type08 & 0x8Fu;
    }

    inline bool IsObjectOrArray() const
    {
        return GetType() == 6u || GetType() == 7u || GetType() == 8u;
    }

    inline bool IsDisplayObject() const
    {
        return GetType() == 8u;
    }

    inline bool Invoke(const char* name, GFxValue_993260* result = nullptr, const GFxValue_993260* args = nullptr, std::size_t nargs = 0)
    {
        return objInterface00->Invoke(data10, result, name, args, nargs, IsDisplayObject());
    }

    ObjInterface_993260* objInterface00;
    std::uint32_t        type08;
    std::uint32_t        unk0C;
    union
    {
        void* data10;
        bool  boolVal10;
    };
};
static_assert(offsetof(GFxValue_993260, objInterface00) == 0x00, "GFxValue_993260::objInterface00 offset");
static_assert(offsetof(GFxValue_993260, type08) == 0x08, "GFxValue_993260::type08 offset");
static_assert(offsetof(GFxValue_993260, data10) == 0x10, "GFxValue_993260::data10 offset");
static_assert(sizeof(GFxValue_993260) == 0x18, "GFxValue_993260 size");

struct Sub_993260
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
};

struct Menu_993260
{
    void OnFallback();

    std::uint8_t    unk00[0x302A0];
    Sub_993260      sub302A0;
    std::uint8_t    unk302A8[0x128];
    GFxValue_993260 value303D0;
    void*           ptr303E8;
    std::uint8_t    unk303F0[0x0C];
    bool            flag303FC;
};
static_assert(offsetof(Menu_993260, sub302A0) == 0x302A0, "Menu_993260::sub302A0 offset");
static_assert(offsetof(Menu_993260, value303D0) == 0x303D0, "Menu_993260::value303D0 offset");
static_assert(offsetof(Menu_993260, ptr303E8) == 0x303E8, "Menu_993260::ptr303E8 offset");
static_assert(offsetof(Menu_993260, flag303FC) == 0x303FC, "Menu_993260::flag303FC offset");

extern const char g_method1_993260[];
extern const char g_method2_993260[];

// Updates the menu subobject and invokes either the second script method or OnFallback based on the first method's boolean result.
void Function993260(Menu_993260* menu);  // compared: 0x993260
