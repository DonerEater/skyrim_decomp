// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxValue_5b2f20, ObjectInterface_5b2f20, Manager_5b2f20, TestBit_5b2f20, g_member1_18eee40, g_member2_18f4868, g_method_18eef00, g_mgr_32049c0, g_root_32111b0, Function5b2f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_5b2f20;

// Tests bit a_bit of flag word a_flags.
inline bool TestBit_5b2f20(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct ObjectInterface_5b2f20
{
    bool GetMember_cf5a40(void* a_data, const char* a_name, GFxValue_5b2f20* a_val, bool a_isDisplayObj);  // callee at 0xcf5a40
    bool SetMember_cf8350(void* a_data, const char* a_name, const GFxValue_5b2f20* a_val, bool a_isDisplayObj);  // callee at 0xcf8350
    bool Invoke_cf6160(void* a_data, GFxValue_5b2f20* a_result, const char* a_name, const GFxValue_5b2f20* a_args, std::size_t a_numArgs, bool a_isDisplayObj);  // callee at 0xcf6160
    void ObjectRelease_cf6890(GFxValue_5b2f20* a_val, void* a_data);  // callee at 0xcf6890
};

struct GFxValue_5b2f20
{
    union ValueUnion
    {
        void*        ptr;
        const char*  str;
        const char** managedStr;
        bool         boolean;
    };

    // Initializes an undefined GFxValue.
    GFxValue_5b2f20() : objectInterface00(nullptr), type08(0u) {}

    // Initializes a boolean GFxValue.
    explicit GFxValue_5b2f20(bool a_val) : objectInterface00(nullptr), type08(2u)
    {
        value10.boolean = a_val;
    }

    // Releases managed value resources when the managed bit is set.
    ~GFxValue_5b2f20()
    {
        if (TestBit_5b2f20(type08, 6u)) {
            objectInterface00->ObjectRelease_cf6890(this, value10.ptr);
        }
    }

    // Returns true when this value holds a display object.
    bool IsDisplayObject() const
    {
        return (type08 & 0x8Fu) == 8u;
    }

    // Returns the string pointer, dereferencing managed strings.
    const char* GetString() const
    {
        if (TestBit_5b2f20(type08, 6u)) {
            return *value10.managedStr;
        }
        return value10.str;
    }

    // Reads a named member from this object into a_val.
    void GetMember(const char* a_name, GFxValue_5b2f20* a_val) const
    {
        objectInterface00->GetMember_cf5a40(value10.ptr, a_name, a_val, IsDisplayObject());
    }

    // Writes a named member on this object.
    void SetMember(const char* a_name, const GFxValue_5b2f20& a_val)
    {
        objectInterface00->SetMember_cf8350(value10.ptr, a_name, &a_val, IsDisplayObject());
    }

    // Invokes a named method on this object.
    void Invoke(const char* a_name, GFxValue_5b2f20* a_result, const GFxValue_5b2f20* a_args, std::size_t a_numArgs)
    {
        objectInterface00->Invoke_cf6160(value10.ptr, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface_5b2f20* objectInterface00;  // 00
    std::uint32_t           type08;             // 08
    ValueUnion              value10;            // 10
};
static_assert(sizeof(GFxValue_5b2f20) == 0x18, "GFxValue_5b2f20 size");
static_assert(offsetof(GFxValue_5b2f20, type08) == 0x08, "GFxValue_5b2f20::type08 offset");
static_assert(offsetof(GFxValue_5b2f20, value10) == 0x10, "GFxValue_5b2f20::value10 offset");

struct Manager_5b2f20
{
    void Notify_5f5350(std::uint32_t a_kind, const char* a_name, std::uint32_t a_arg, const char* a_extra);  // callee at 0x5f5350
};

extern const char      g_member1_18eee40[];  // global at 0x18eee40
extern const char      g_member2_18f4868[];  // global at 0x18f4868
extern const char      g_method_18eef00[];   // global at 0x18eef00
extern Manager_5b2f20* g_mgr_32049c0;        // global at 0x32049c0
extern GFxValue_5b2f20 g_root_32111b0;       // global at 0x32111b0

void Function5b2f20(GFxValue_5b2f20* a_obj, std::uint32_t a_arg);  // compared: 0x5b2f20
