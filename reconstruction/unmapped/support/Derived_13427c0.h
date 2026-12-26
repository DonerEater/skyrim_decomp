// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_13427c0, Provider_13427c0, Derived_13427c0, g_contentType_13427c0, kMode_13427c0, unk08, unk0C, unk10, pending, member, context, a_mode, a_host, a_port, a_arg4, a_context, a_provider, a_flag, a_setContentType, a_type, Slot00, Slot01, Slot02, MakeMember, SetContentType_13d4050: GUESS(low) STANDIN
// Holder12dc880: declared and labelled in Holder12dc880.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "Holder12dc880.h"

extern const char g_contentType_13427c0[];

// Interface supplying the Holder12dc880 instance through virtual slot 3.
struct Provider_13427c0
{
    virtual void          Slot00() = 0;
    virtual void          Slot01() = 0;
    virtual void          Slot02() = 0;
    virtual Holder12dc880 MakeMember() = 0;
};

// Polymorphic request base constructed out of line at 0x13dbad0.
struct Base_13427c0
{
    Base_13427c0(std::uint32_t a_mode, const char* a_host, std::uint16_t a_port, void* a_arg4, bool a_flag);  // external: 0x13dbad0
    virtual ~Base_13427c0();  // external: 0x1342990

    void SetContentType_13d4050(const char* a_type);  // external: 0x13d4050

    std::uint32_t unk08;                  // 00008
    bool          unk0C;                  // 0000C
    std::uint64_t unk10[0x21FA8 / 8];     // 00010
    void*         pending;                // 21FB8
};
static_assert(offsetof(Base_13427c0, pending) == 0x21FB8, "Base_13427c0::pending offset");
static_assert(sizeof(Base_13427c0) == 0x21FC0, "Base_13427c0 size");

// Derived request that initializes the base, acquires its member via a_provider, and optionally applies a text header value.
struct Derived_13427c0 : public Base_13427c0
{
    Derived_13427c0(const char* a_host, std::uint16_t a_port, void* a_arg4, void* a_context, Provider_13427c0* a_provider, bool a_flag, bool a_setContentType);  // compared: 0x13427c0
    ~Derived_13427c0() override;

    Holder12dc880 member;   // 21FC0
    void*         context;  // 21FD0
};
static_assert(offsetof(Derived_13427c0, member) == 0x21FC0, "Derived_13427c0::member offset");
static_assert(offsetof(Derived_13427c0, context) == 0x21FD0, "Derived_13427c0::context offset");
