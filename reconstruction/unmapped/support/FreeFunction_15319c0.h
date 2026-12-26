// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15319c0: GUESS(low)
// RenderContext15319c0, DispatchParams15319c0, ComputeShader15319c0, DispatchState15319c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RenderContext15319c0
{
    std::uint8_t unk00[0x1];
};

struct DispatchParams15319c0
{
    std::uint32_t unk00[4];  // 00
    std::uint32_t passIndex; // 10
};
static_assert(offsetof(DispatchParams15319c0, passIndex) == 0x10, "DispatchParams15319c0::passIndex offset");
static_assert(sizeof(DispatchParams15319c0) == 0x14, "DispatchParams15319c0 size");

class ComputeShader15319c0
{
public:
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Dispatch(std::uint32_t a_unk0, std::uint32_t a_groupX, std::uint32_t a_groupY, std::uint32_t a_groupZ) = 0;
};

struct DispatchState15319c0
{
    std::uint8_t          unk00[0x30]; // 00
    std::uint32_t         width30;     // 30
    std::uint32_t         height34;    // 34
    std::uint32_t         passCount38; // 38
    std::uint32_t         unk3C;       // 3C
    std::uint8_t          unk40[0x18]; // 40
    ComputeShader15319c0* shader58;    // 58
    std::uint64_t         unk60;       // 60
    void*                 resource68;  // 68
    void*                 resource70;  // 70
};
static_assert(offsetof(DispatchState15319c0, width30) == 0x30, "DispatchState15319c0::width30 offset");
static_assert(offsetof(DispatchState15319c0, height34) == 0x34, "DispatchState15319c0::height34 offset");
static_assert(offsetof(DispatchState15319c0, passCount38) == 0x38, "DispatchState15319c0::passCount38 offset");
static_assert(offsetof(DispatchState15319c0, shader58) == 0x58, "DispatchState15319c0::shader58 offset");
static_assert(offsetof(DispatchState15319c0, resource68) == 0x68, "DispatchState15319c0::resource68 offset");
static_assert(offsetof(DispatchState15319c0, resource70) == 0x70, "DispatchState15319c0::resource70 offset");

extern RenderContext15319c0  g_renderContext15319c0;
extern DispatchParams15319c0 g_dispatchParams15319c0;

void Function100f660(RenderContext15319c0* a_ctx, std::uint32_t a_slot, void* a_resource);
void Function100f6e0(RenderContext15319c0* a_ctx, std::uint32_t a_slot, void* a_resource);
void Function100f720(RenderContext15319c0* a_ctx, std::uint32_t a_slot, void* a_resource);
void Function100f7a0(RenderContext15319c0* a_ctx, std::uint32_t a_slot, void* a_resource);
void Function100f850(RenderContext15319c0* a_ctx, std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
void Function1010570(RenderContext15319c0* a_ctx, const void* a_data, std::uint32_t a_size);
void Function1010de0(bool a_flag);

void Function15319c0(DispatchState15319c0* a_state);  // compared: 0x15319c0
