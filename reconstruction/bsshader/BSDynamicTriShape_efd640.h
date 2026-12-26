// Source exposure: mixed (community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, BSTriShape: EXE_RTTI
// dynamicData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeometryRenderer331d7c0, GeometryRenderer331d7c0::ReleaseGeometry, g_geometryRenderer331d7c0, FreeDynamicData, vertexBlock, unk*: GUESS(low)
// Slot00, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low)
// CreateShape, CreateEffectProperty, BSTriShape_ff22e0, BSEffectShaderProperty_ff22e0, NiPoint3_ff22e0, NiPoint2_ff22e0, NiColorA_ff22e0, Slot0C to Slot1F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The renderer-side owner of geometry buffers; only the slots that code calls are named.
struct BSTriShape_ff22e0;
struct BSEffectShaderProperty_ff22e0;
struct NiPoint3_ff22e0;
struct NiPoint2_ff22e0;
struct NiColorA_ff22e0;

class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual BSTriShape_ff22e0* CreateShape(std::uint32_t triangleCount, std::uint32_t vertexCount, const NiPoint3_ff22e0* vertices, const NiPoint2_ff22e0* uv, const NiColorA_ff22e0* colors, std::uint16_t* indices);
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void ReleaseGeometry(void* block);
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
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual BSEffectShaderProperty_ff22e0* CreateEffectProperty(bool flag);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

void FreeDynamicData(void* block);

class BSTriShape
{
public:
    virtual ~BSTriShape();

    std::uint8_t unk08[0x130];
    void*        vertexBlock;
    std::uint8_t unk140[0x20];
};
static_assert(sizeof(BSTriShape) == 0x160, "tri shape size");

class BSDynamicTriShape : public BSTriShape
{
public:
    ~BSDynamicTriShape() override;

    void*         dynamicData;
    std::uint8_t  unk168[0x18];
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "dynamic tri shape size");
