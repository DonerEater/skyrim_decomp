// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function6f45c0: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocContext_6f45c0;

struct ContextScope_6f45c0
{
    explicit ContextScope_6f45c0(std::uint32_t a_context) : prev(g_allocContext_6f45c0)
    {
        g_allocContext_6f45c0 = a_context;
    }

    ~ContextScope_6f45c0()
    {
        g_allocContext_6f45c0 = prev;
    }

    std::uint32_t prev;
};

struct Ref_6f45c0
{
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType1A;
    std::uint8_t  unk1B[0xD];
    std::uint32_t refCount28;

    Ref_6f45c0* AsActor()
    {
        return formType1A == 0x3Eu ? this : nullptr;
    }
};

struct Actor_6f45c0
{
    std::uint8_t  unk000[0x100];
    std::uint32_t handle100;
};

struct Package_6f45c0
{
    std::uint8_t unk00[0x20];
    void*        field20;
};

struct Factory_6f45c0
{
    Package_6f45c0* Create(
        std::uint32_t a_arg3,
        std::uint32_t a_arg4,
        Actor_6f45c0* a_actor,
        Ref_6f45c0*   a_target,
        void*         a_nullArg,
        void*         a_arg6);
};

struct Owner_6f45c0
{
    bool Apply(
        Actor_6f45c0*   a_actor,
        void*           a_pkgField,
        Package_6f45c0* a_pkg,
        bool            a_arg7,
        bool            a_arg8,
        bool            a_arg9,
        bool            a_arg10);

    std::uint64_t unk00;
    std::uint64_t unk08;
    void*         field10;
};

extern Factory_6f45c0* g_factory_6f45c0;
extern std::uint32_t   g_nullHandle_6f45c0;

std::uint32_t* GetHandle_6f45c0(std::uint32_t* a_out, Ref_6f45c0* a_ref);

inline std::uint32_t CreateRefHandle_6f45c0(Ref_6f45c0* a_ref)
{
    if (a_ref && (a_ref->refCount28 & 0x3FFu) == 0) {
        return g_nullHandle_6f45c0;
    }
    std::uint32_t handle;
    GetHandle_6f45c0(&handle, a_ref);
    return handle;
}

bool Function6f45c0(
    Owner_6f45c0* a_self,
    Actor_6f45c0* a_actor,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    Ref_6f45c0*   a_target,
    void*         a_arg6,
    bool          a_arg7,
    bool          a_arg8,
    bool          a_arg9,
    bool          a_arg10);  // compared: 0x6f45c0
