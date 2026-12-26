// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functione3c300, Sub_e3c300, Doc_e3c300, AllocInsert_e3c300, NotifyInsert_e3c300: GUESS(low)
// a_self, a_ctx, a_str, a_len, a_pos, a_sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_e3c300
{
    std::uint64_t unk00;  // 00
};

struct Doc_e3c300
{
    const wchar_t* GetCharAt(std::size_t a_pos) const
    {
        if (buf00 != nullptr && a_pos < size08) {
            return &buf00[a_pos];
        }
        return nullptr;
    }

    wchar_t*      buf00;        // 00
    std::size_t   size08;       // 08
    std::uint8_t  unk10[0x10];  // 10
    Sub_e3c300    sub20;        // 20
    std::uint8_t  unk28[0x1C];  // 28
    std::uint16_t version44;    // 44
};
static_assert(offsetof(Doc_e3c300, size08) == 0x08, "size08 offset");
static_assert(offsetof(Doc_e3c300, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(Doc_e3c300, version44) == 0x44, "version44 offset");

wchar_t* AllocInsert_e3c300(Doc_e3c300* a_self, void* a_ctx, std::size_t a_pos, std::size_t a_len);  // rva: 0xe3df90
void     NotifyInsert_e3c300(Sub_e3c300* a_sub, std::size_t a_pos, std::size_t a_len);               // rva: 0xe3e690

void Functione3c300(Doc_e3c300* a_self, void* a_ctx, const wchar_t* a_str, std::size_t a_len);  // compared: 0xe3c300
