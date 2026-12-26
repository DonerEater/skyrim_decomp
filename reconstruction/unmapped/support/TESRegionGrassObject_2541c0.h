// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESRegionGrassObject_2541c0::GetGenerateChance.
// locAsPt, grass, cell, chance, texture, textureID, distance, water, flandheight, normal, facenormal, angle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESRegionGrassObject_2541c0::GetGenerateChance, GetParentTexture, pObject, x, y, z, sCellFlags, iFormID: GUESS(low); as in the adapted body, in a class named here or with an address added here
// TESRegionGrassObject_2541c0, NiPoint3_2541c0, TESRegionPoint_2541c0, TESWorldSpace_2541c0, TESGrass_2541c0, TESObjectCELL_2541c0, TESDataHandler_2541c0, TESLandTexture_2541c0, TESObjectLAND_2541c0, CreateCellAtPosition, GetLand, GetExteriorWaterHeight, Function2aaa70, Function2b04b0, Function2b1af0, Function258540, Function2c4690, g_dataHandler219ded8, unk00, Unk_00 to Unk_5C, a_point, a_x, a_y, a_worldSpace, a_create, a_height, a_normal, a_faceNormal, a_type, a_object: STANDIN GUESS(low); partial views of the classes with these names; the callees that main has keep main's names, the others say the place or the use
// GetDensity, GetMinSlope, GetMaxSlope, GetDistanceFromWaterLevel, GetUnderwaterState, arWorldLoc, apWorldSpace, abRegionTest: GUESS(low); as in the adapted body
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace_2541c0;
class TESObjectCELL_2541c0;

// Partial view of NiPoint3: x, y and z.
class NiPoint3_2541c0
{
public:
    // Makes the zero point.
    NiPoint3_2541c0() :
        x(0.0f), y(0.0f), z(0.0f)
    {
    }

    // Copies a point.
    NiPoint3_2541c0(const NiPoint3_2541c0& a_point) :
        x(a_point.x), y(a_point.y), z(a_point.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_2541c0) == 0xC, "NiPoint3_2541c0 size");

// Partial view of TESRegionPoint: a place in the plane of the world.
class TESRegionPoint_2541c0
{
public:
    // Makes the zero point; the callee at 0x259190.
    TESRegionPoint_2541c0();

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(TESRegionPoint_2541c0) == 0x8, "TESRegionPoint_2541c0 size");

// Partial view of TESLandTexture: iFormID.
class TESLandTexture_2541c0
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t iFormID;      // 14
};
static_assert(offsetof(TESLandTexture_2541c0, iFormID) == 0x14, "TESLandTexture_2541c0::iFormID offset");

// Partial view of TESObjectLAND.
class TESObjectLAND_2541c0
{
public:
    // guess: Returns the texture of the land at a place; the callee at 0x2aaa70.
    TESLandTexture_2541c0* Function2aaa70(const NiPoint3_2541c0& a_point);
    // guess: Gives the height of the land at a place; the callee at 0x2b04b0.
    bool Function2b04b0(const NiPoint3_2541c0& a_point, float& a_height);
    // guess: Gives the normals of the land at a place; the callee at 0x2b1af0.
    bool Function2b1af0(const NiPoint3_2541c0& a_point, NiPoint3_2541c0& a_normal, NiPoint3_2541c0& a_faceNormal);
};

// Partial view of TESObjectCELL: sCellFlags.
class TESObjectCELL_2541c0
{
public:
    // Returns the land of the cell; the callee at 0x2bcbf0.
    TESObjectLAND_2541c0* GetLand();
    // Returns the height of the water in an exterior cell; the callee at 0x2bee00.
    float GetExteriorWaterHeight() const;

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t sCellFlags;   // 40
};
static_assert(offsetof(TESObjectCELL_2541c0, sCellFlags) == 0x40, "TESObjectCELL_2541c0::sCellFlags offset");

// Partial view of TESDataHandler.
class TESDataHandler_2541c0
{
public:
    // Finds the exterior cell that holds a place, and creates it on request; the callee at 0x1bb480.
    TESObjectCELL_2541c0* CreateCellAtPosition(float a_x, float a_y, TESWorldSpace_2541c0* a_worldSpace, bool a_create);
};

// Partial view of TESGrass: its table up to the last slot that is called.
class TESGrass_2541c0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual std::uint8_t GetDensity() const;  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual float GetMinSlope() const;                        // 59
    virtual float GetMaxSlope() const;                        // 5A
    virtual std::uint16_t GetDistanceFromWaterLevel() const;  // 5B
    virtual void Unk_5C();                                    // 5C
    virtual int GetUnderwaterState() const;                   // 5D
};

// Partial view of TESRegionGrassObject: pObject.
class TESRegionGrassObject_2541c0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual TESLandTexture_2541c0* GetParentTexture() const;  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    // Returns how likely the grass is to grow at a place, from 0 to 1: its density, unless the land texture, the water level or the
    // slope rules it out, and on request scaled by what the regions of the cell allow there.
    virtual float GetGenerateChance(const NiPoint3_2541c0& arWorldLoc, TESWorldSpace_2541c0* apWorldSpace, bool abRegionTest);  // 06

    TESGrass_2541c0* pObject;  // 08
};
static_assert(offsetof(TESRegionGrassObject_2541c0, pObject) == 0x8, "TESRegionGrassObject_2541c0::pObject offset");

extern TESDataHandler_2541c0* g_dataHandler219ded8;  // data at 0x219ded8

// guess: Returns the angle of a slope from its normal; the callee at 0x258540.
float Function258540(NiPoint3_2541c0 a_normal);
// guess: Returns the share that the regions of a cell leave to an object at a place; the callee at 0x2c4690.
float Function2c4690(TESObjectCELL_2541c0* cell, TESRegionPoint_2541c0* a_point, int a_type, TESRegionGrassObject_2541c0* a_object);
