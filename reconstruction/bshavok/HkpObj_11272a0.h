// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_11272a0, Vec4_11272a0, HitOutput_11272a0, SubObj_11272a0, RayInput_11272a0, SubCollector_11272a0, Collector_11272a0, QueryBundle_11272a0, Callback_11272a0, g_callback_11272a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec4_11272a0
{
    __m128 value;
};
static_assert(sizeof(Vec4_11272a0) == 0x10, "Vec4_11272a0 is 0x10 bytes");

struct HitOutput_11272a0
{
    std::uint8_t unk00[0x10];
    float hitFraction;
    std::uint32_t shapeKey0;
    std::uint32_t shapeKey1;
    std::uint32_t unk1c;
    std::uint32_t unk20;
    std::uint8_t unk24[0x1c];
    std::uint32_t unk40;
    std::uint32_t unk44;
    std::uint64_t unk48;
    void* unk50;
};
static_assert(offsetof(HitOutput_11272a0, hitFraction) == 0x10, "hitFraction at 0x10");
static_assert(offsetof(HitOutput_11272a0, shapeKey0) == 0x14, "shapeKey0 at 0x14");
static_assert(offsetof(HitOutput_11272a0, unk20) == 0x20, "unk20 at 0x20");
static_assert(offsetof(HitOutput_11272a0, unk40) == 0x40, "unk40 at 0x40");
static_assert(offsetof(HitOutput_11272a0, unk50) == 0x50, "unk50 at 0x50");

struct SubObj_11272a0
{
    std::uint8_t unk00[0x20];
    std::uint64_t field20;
};
static_assert(offsetof(SubObj_11272a0, field20) == 0x20, "field20 at 0x20");

struct RayInput_11272a0
{
    Vec4_11272a0 from;
    Vec4_11272a0 to;
    std::uint8_t useSubObj;
    std::uint8_t unk21[3];
    std::uint32_t filterInfo;
    std::uint64_t unk28;
    HitOutput_11272a0* outHit;
    std::uint32_t subParam;
    std::uint32_t unk3c;
    std::uint8_t useSubCollector;
};
static_assert(offsetof(RayInput_11272a0, to) == 0x10, "to at 0x10");
static_assert(offsetof(RayInput_11272a0, useSubObj) == 0x20, "useSubObj at 0x20");
static_assert(offsetof(RayInput_11272a0, filterInfo) == 0x24, "filterInfo at 0x24");
static_assert(offsetof(RayInput_11272a0, outHit) == 0x30, "outHit at 0x30");
static_assert(offsetof(RayInput_11272a0, subParam) == 0x38, "subParam at 0x38");
static_assert(offsetof(RayInput_11272a0, useSubCollector) == 0x40, "useSubCollector at 0x40");

struct SubCollector_11272a0
{
    // Initializes the sub-collector with the hit output buffer and parameter.
    inline SubCollector_11272a0(HitOutput_11272a0* hit, std::uint32_t param)
        : earlyOutFraction(1.0f)
        , hitA(hit)
        , hitB(hit)
        , subParam(param)
        , unk24(0)
        , unk28(nullptr)
    {}

    virtual void Slot00();

    float earlyOutFraction;
    std::uint32_t unk0c;
    HitOutput_11272a0* hitA;
    HitOutput_11272a0* hitB;
    std::uint32_t subParam;
    std::uint32_t unk24;
    void* unk28;
};
static_assert(offsetof(SubCollector_11272a0, earlyOutFraction) == 0x08, "earlyOutFraction at 0x08");
static_assert(offsetof(SubCollector_11272a0, hitA) == 0x10, "hitA at 0x10");
static_assert(offsetof(SubCollector_11272a0, hitB) == 0x18, "hitB at 0x18");
static_assert(offsetof(SubCollector_11272a0, subParam) == 0x20, "subParam at 0x20");
static_assert(offsetof(SubCollector_11272a0, unk28) == 0x28, "unk28 at 0x28");

struct Collector_11272a0
{
    std::uint8_t unk00[0x20];
    SubObj_11272a0* subObj;
    std::uint64_t unk28;
    const RayInput_11272a0* inputA;
    const RayInput_11272a0* inputB;
    HitOutput_11272a0* hitA;
    HitOutput_11272a0* hitB;
    std::uint8_t unk50[0x20];
    std::uint32_t filterInfo;
    std::uint32_t unk74;
    void* subObjField;
    SubCollector_11272a0* subCollector;
};
static_assert(offsetof(Collector_11272a0, subObj) == 0x20, "subObj at 0x20");
static_assert(offsetof(Collector_11272a0, inputA) == 0x30, "inputA at 0x30");
static_assert(offsetof(Collector_11272a0, hitA) == 0x40, "hitA at 0x40");
static_assert(offsetof(Collector_11272a0, filterInfo) == 0x70, "filterInfo at 0x70");
static_assert(offsetof(Collector_11272a0, subObjField) == 0x78, "subObjField at 0x78");
static_assert(offsetof(Collector_11272a0, subCollector) == 0x80, "subCollector at 0x80");

struct QueryBundle_11272a0
{
    Vec4_11272a0 from;
    std::uint32_t count;
    std::uint32_t unk14;
    const Vec4_11272a0* toPtr;
    std::uint32_t stride;
    std::uint32_t unk24;
    void* unk28;
};
static_assert(offsetof(QueryBundle_11272a0, count) == 0x10, "count at 0x10");
static_assert(offsetof(QueryBundle_11272a0, toPtr) == 0x18, "toPtr at 0x18");
static_assert(offsetof(QueryBundle_11272a0, stride) == 0x20, "stride at 0x20");
static_assert(offsetof(QueryBundle_11272a0, unk28) == 0x28, "unk28 at 0x28");

struct HkpObj_11272a0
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
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void CastRayBundle(const QueryBundle_11272a0* bundle, Collector_11272a0* collector, void* unused);

    // Configures the ray cast collector and hit output, then dispatches a single-ray bundle query.
    void CastRay(const RayInput_11272a0* input, Collector_11272a0* collector, SubCollector_11272a0* subCollector);
};

extern void Callback_11272a0();
extern void (*g_callback_11272a0)();
