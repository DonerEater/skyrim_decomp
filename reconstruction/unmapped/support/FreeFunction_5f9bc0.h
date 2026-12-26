// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5f9bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct BSString_5f9bc0
{
    void Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    // Returns the stored C-string pointer or an empty string when null.
    inline const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 != nullptr ? data00 : "";
    }

    // Copies the string text from a_rhs via Set.
    inline BSString_5f9bc0& operator=(const BSString_5f9bc0& a_rhs)
    {
        Set(a_rhs.CStr(), 0);
        return *this;
    }

    const char*   data00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(BSString_5f9bc0) == 0x10, "BSString_5f9bc0 size");

struct Meta_5f9bc0
{
    std::uint32_t   field00;  // 00
    std::uint32_t   field04;  // 04
    BSString_5f9bc0 text08;   // 08
};
static_assert(sizeof(Meta_5f9bc0) == 0x18, "Meta_5f9bc0 size");

struct Info_5f9bc0
{
    std::uint64_t   unk00;   // 00
    BSString_5f9bc0 name08;  // 08
    Meta_5f9bc0     meta18;  // 18
};
static_assert(offsetof(Info_5f9bc0, name08) == 0x08, "Info_5f9bc0::name08 offset");
static_assert(offsetof(Info_5f9bc0, meta18) == 0x18, "Info_5f9bc0::meta18 offset");

struct Param_5f9bc0
{
    std::uint64_t unk00;  // 00
};

struct Item_5f9bc0
{
    Item_5f9bc0(
        const Info_5f9bc0&            a_info,
        const char*                   a_name,
        std::uint32_t                 a_id,
        std::shared_ptr<Param_5f9bc0> a_param,
        std::uint64_t                 a_arg5);

    std::uint64_t unk00[4];  // 00
    Meta_5f9bc0   meta20;    // 20
};
static_assert(offsetof(Item_5f9bc0, meta20) == 0x20, "Item_5f9bc0::meta20 offset");

struct Container_5f9bc0
{
    void Add(std::shared_ptr<Item_5f9bc0> a_item);  // callee at 0x5f7ea0

    std::uint64_t unk00;  // 00
};

struct Owner_5f9bc0
{
    std::uint64_t    unk00[9];     // 00
    Container_5f9bc0 container48;  // 48
};
static_assert(offsetof(Owner_5f9bc0, container48) == 0x48, "Owner_5f9bc0::container48 offset");

// Allocates a shared Item_5f9bc0 via std::make_shared.
// noinline: own body at 0x5fb510; called out of line by 0x5f9bc0.
inline __declspec(noinline) std::shared_ptr<Item_5f9bc0> MakeItem_5fb510(
    const Info_5f9bc0&             a_info,
    const char* const&             a_name,
    const std::uint32_t&           a_id,
    std::shared_ptr<Param_5f9bc0>& a_param,
    const std::uint64_t&           a_arg5)
{
    return std::make_shared<Item_5f9bc0>(a_info, a_name, a_id, a_param, a_arg5);
}

void Function5f9bc0(
    Owner_5f9bc0*                 a_self,
    std::uint32_t                 a_id,
    const Info_5f9bc0*            a_info,
    std::shared_ptr<Param_5f9bc0> a_param,
    std::uint64_t                 a_arg5);  // compared: 0x5f9bc0
