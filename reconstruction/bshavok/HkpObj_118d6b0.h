// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_118d6b0, MappedSubresource_118d6b0, DeviceContext_118d6b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MappedSubresource_118d6b0
{
    std::uint8_t* data;
    std::uint32_t rowPitch;
    std::uint32_t depthPitch;
};

struct DeviceContext_118d6b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual std::int32_t Map(void* resource, std::uint32_t subresource, std::uint32_t mapType, std::uint32_t mapFlags, MappedSubresource_118d6b0* mapped);
};

struct HkpObj_118d6b0
{
    // Maps a slice of the dynamic buffer for writing and returns the mapped byte pointer.
    std::uint8_t* LockRange(std::uint32_t count, std::uint32_t stride);

    std::uint64_t unk00;
    DeviceContext_118d6b0* deviceContext;
    std::uint8_t isLocked;
    std::uint8_t unk11[0x2f];
    void* buffer;
    std::uint64_t unk48;
    std::uint32_t bufferSize;
    std::uint32_t unk54;
    std::uint32_t unk58;
    std::uint32_t writePos;
    std::uint8_t unk60;
    std::uint8_t unk61[3];
    std::uint32_t lastPos;
    std::uint64_t unk68;
    std::uint32_t lastStride;
};
static_assert(offsetof(HkpObj_118d6b0, isLocked) == 0x10, "isLocked at 0x10");
static_assert(offsetof(HkpObj_118d6b0, buffer) == 0x40, "buffer at 0x40");
static_assert(offsetof(HkpObj_118d6b0, bufferSize) == 0x50, "bufferSize at 0x50");
static_assert(offsetof(HkpObj_118d6b0, writePos) == 0x5c, "writePos at 0x5c");
static_assert(offsetof(HkpObj_118d6b0, lastStride) == 0x70, "lastStride at 0x70");
