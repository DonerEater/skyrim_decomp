// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Result_139a090, Impl_139a090, Owner_139a090, Function_139a090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Result_139a090;

struct Impl_139a090
{
    void Get_139a090(Result_139a090* a_out, std::uint16_t a_first, std::uint16_t a_second, void* a_third, void* a_fourth);
};

struct Owner_139a090
{
    std::uint8_t unk00[0x20];
    std::shared_ptr<Impl_139a090> impl20;

    void Fallback_139a090(Result_139a090* a_out, void* a_third, void* a_fourth);

    void Fill_139a090(Result_139a090* a_out, std::uint16_t a_first, std::uint16_t a_second, void* a_third,
        void* a_fourth)
    {
        const std::shared_ptr<Impl_139a090> impl = std::atomic_load(&impl20);
        if (!impl) {
            Fallback_139a090(a_out, a_third, a_fourth);
            return;
        }
        impl->Get_139a090(a_out, a_first, a_second, a_third, a_fourth);
    }
};

static_assert(offsetof(Owner_139a090, impl20) == 0x20, "layout");

Result_139a090* Function_139a090(Owner_139a090* a_owner, Result_139a090* a_out, std::uint16_t a_first,
    std::uint16_t a_second, void* a_third, void* a_fourth);
