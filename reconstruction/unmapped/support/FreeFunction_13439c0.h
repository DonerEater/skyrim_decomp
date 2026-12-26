// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SelfVtbl_13439c0, Buf_13439c0, Self_13439c0, OnError30, vtbl00, state208, state20C, head00, tail08, pos18, inlineBuf20, buf11D0, handle3190, err319C, flag31A2, Data, OnData, AdvanceBuf_13439c0, Close_13439c0, WinApiRead_13439c0, GetLastError_13439c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Self_13439c0;

struct SelfVtbl_13439c0
{
    std::uint8_t unk00[0x30];
    bool (*OnError30)(Self_13439c0* a_self);
};

static_assert(offsetof(SelfVtbl_13439c0, OnError30) == 0x30, "layout");

struct Buf_13439c0
{
    char* head00;
    char* tail08;
    std::uint8_t unk10[0x08];
    std::size_t pos18;
    char inlineBuf20[0x1FA0];

    // Returns the active buffer pointer (inline storage when head00 equals tail08, otherwise head00).
    char* Data()
    {
        return (head00 == tail08) ? inlineBuf20 : head00;
    }
};

static_assert(offsetof(Buf_13439c0, tail08) == 0x08, "layout");
static_assert(offsetof(Buf_13439c0, pos18) == 0x18, "layout");
static_assert(offsetof(Buf_13439c0, inlineBuf20) == 0x20, "layout");

struct Self_13439c0
{
    SelfVtbl_13439c0* vtbl00;
    std::uint8_t unk08[0x200];
    long state208;
    long state20C;
    std::uint8_t unk210[0xFC0];
    Buf_13439c0 buf11D0;
    void* handle3190;
    std::uint8_t unk3198[0x04];
    std::uint32_t err319C;
    std::uint8_t unk31A0[0x02];
    char flag31A2;

    void OnData(std::uint32_t a_len);
};

static_assert(offsetof(Self_13439c0, state208) == 0x208, "layout");
static_assert(offsetof(Self_13439c0, state20C) == 0x20C, "layout");
static_assert(offsetof(Self_13439c0, buf11D0) == 0x11D0, "layout");
static_assert(offsetof(Self_13439c0, handle3190) == 0x3190, "layout");
static_assert(offsetof(Self_13439c0, err319C) == 0x319C, "layout");
static_assert(offsetof(Self_13439c0, flag31A2) == 0x31A2, "layout");

void AdvanceBuf_13439c0(Buf_13439c0* a_buf, std::size_t a_size);
void Close_13439c0(Self_13439c0* a_self);

extern "C" __declspec(dllimport) std::int32_t __stdcall WinApiRead_13439c0(
    void* a_handle,
    void* a_buf,
    std::uint32_t a_len,
    std::uint32_t* a_outRead);
extern "C" __declspec(dllimport) std::uint32_t __stdcall GetLastError_13439c0();
