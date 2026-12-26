// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESWaterSystem_52d0d0, WorldSpace_52d0d0, WaterSource_52d0d0, WaterShape_52d0d0, ParentNode_52d0d0, ChildObject_52d0d0, UpdateData_52d0d0, WaterRef_52d0d0, WaterSettings_52d0d0, WaterForm_52d0d0: GUESS(low) STANDIN
// Function52d0d0, a_ref, a_worldSpace, a_parent, a_child, a_useWorldHeight, time, flags, unk00, unk20, unk178, Update_ee0930, Test_30dcf0, GetWater_30e490, GetSource_3073b0: GUESS(low)
// GetShape, Attach, a_first, a_shape, a_height, a_unk, a_unk2, a_unk3, Helper_52afb0, FindSettings_52cee0, Refresh_52d260, g_unk_17ed6a8: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38, Unk39, Unk3A, Unk3B, Unk3C: GUESS(low)
#pragma once

#include <cstdint>

struct WaterRef_52d0d0;

// The time and flags handed to an object update.
struct UpdateData_52d0d0
{
    float time;           // 00
    std::uint32_t flags;  // 04
};

struct ChildObject_52d0d0
{
    void Update_ee0930(UpdateData_52d0d0& data);
};

struct ParentNode_52d0d0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Attach(ChildObject_52d0d0* a_child, bool a_first);  // 35
};

struct WaterShape_52d0d0;

struct WaterSource_52d0d0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual WaterShape_52d0d0* GetShape();  // 3D
};

struct WaterSettings_52d0d0
{
    std::uint8_t unk00[0x20];  // 00
    float unk20;               // 20
};

struct WaterForm_52d0d0
{
    WaterSource_52d0d0* GetSource_3073b0();
};

struct WorldSpace_52d0d0
{
    bool Test_30dcf0();
    WaterForm_52d0d0* GetWater_30e490();

    std::uint8_t unk00[0x178];  // 00
    float unk178;               // 178
};

extern float g_unk_17ed6a8;

struct TESWaterSystem_52d0d0
{
    void Helper_52afb0(WaterRef_52d0d0* a_ref, WaterShape_52d0d0* a_shape, float a_height, void* a_unk, bool a_unk2, bool a_unk3);
    WaterSettings_52d0d0* FindSettings_52cee0();
    void Refresh_52d260();

    void Function52d0d0(WaterRef_52d0d0* a_ref, WorldSpace_52d0d0* a_worldSpace, ParentNode_52d0d0* a_parent, ChildObject_52d0d0* a_child, bool a_useWorldHeight);  // compared: 0x52d0d0
};
