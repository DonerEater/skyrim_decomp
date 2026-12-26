// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1571550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1571550
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_1571550) == 0x0C, "Vec3_1571550 size");

struct Bound_1571550
{
    float center[3];
    float radius;

    void ComputeFromData(std::uint32_t a_count, const Vec3_1571550* a_data);  // 0xefe640
};
static_assert(sizeof(Bound_1571550) == 0x10, "Bound_1571550 size");

struct Converter_1571550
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15(
        const void*   a_src,
        std::uint32_t a_srcStride,
        void*         a_dst,
        std::uint32_t a_dstStride,
        std::uint32_t a_count,
        const void*   a_extra);
};

extern Converter_1571550* g_converter_1571550;  // 0x331d7c0

struct Owner_1571550
{
    std::uint8_t  unk00[0x110];
    Bound_1571550 bound;
    std::uint8_t  unk120[0x28];
    std::uint64_t flags;
    std::uint8_t  unk150[0x0A];
    std::uint16_t vertexCount;
    std::uint8_t  unk15C[0x14];
    float*        srcData;
};
static_assert(offsetof(Owner_1571550, bound) == 0x110, "Owner_1571550::bound offset");
static_assert(offsetof(Owner_1571550, flags) == 0x148, "Owner_1571550::flags offset");
static_assert(offsetof(Owner_1571550, vertexCount) == 0x15A, "Owner_1571550::vertexCount offset");
static_assert(offsetof(Owner_1571550, srcData) == 0x170, "Owner_1571550::srcData offset");

void Function1571550(Owner_1571550* a_self, Vec3_1571550* a_dst, bool a_computeBound);  // compared: 0x1571550
