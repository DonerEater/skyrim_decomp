// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BufferDesc_1189850, Buffer_1189850, Device_1189850, DynamicBuffers_1189850, Function1189850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BufferDesc_1189850 {
    std::uint32_t byteWidth00;
    std::uint32_t usage04;
    std::uint32_t bindFlags08;
    std::uint32_t cpuAccessFlags0C;
    std::uint32_t miscFlags10;
    std::uint32_t stride14;
};
static_assert(sizeof(BufferDesc_1189850) == 0x18, "BufferDesc_1189850 size");

struct Buffer_1189850 {
    virtual void Slot00();
    virtual void Slot08();
    virtual std::uint32_t Release10();
};

struct Device_1189850 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual std::int32_t CreateBuffer18(const BufferDesc_1189850* desc, const void* initData, Buffer_1189850** out);
};

struct DynamicBuffers_1189850 {
    Device_1189850* device00;
    std::uint8_t unk08[0x08];
    bool flag10;
    std::uint8_t unk11[0x2F];
    Buffer_1189850* vb40;
    Buffer_1189850* ib48;
    std::uint32_t vbSize50;
    std::uint32_t ibSize54;
    std::uint32_t unk58;
    std::uint32_t unk5C;
    std::uint16_t unk60;
    std::uint16_t unk62;
    std::uint32_t unk64;
    std::uint32_t unk68;
    std::uint32_t unk6C;
    std::uint32_t unk70;
    std::uint8_t unk74[0x14];
    std::uint64_t unk88;
};
static_assert(offsetof(DynamicBuffers_1189850, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(DynamicBuffers_1189850, vb40) == 0x40, "vb40 offset");
static_assert(offsetof(DynamicBuffers_1189850, ib48) == 0x48, "ib48 offset");
static_assert(offsetof(DynamicBuffers_1189850, vbSize50) == 0x50, "vbSize50 offset");
static_assert(offsetof(DynamicBuffers_1189850, ibSize54) == 0x54, "ibSize54 offset");
static_assert(offsetof(DynamicBuffers_1189850, unk6C) == 0x6C, "unk6C offset");
static_assert(offsetof(DynamicBuffers_1189850, unk88) == 0x88, "unk88 offset");

bool Function1189850(DynamicBuffers_1189850* self);  // compared: 0x1189850
