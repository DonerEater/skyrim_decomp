// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2e87e0, Vec3_2e87e0, Mat3_2e87e0, SubObj_2e87e0, RigidObj_2e87e0, WorldNode_2e87e0, Actor_2e87e0, a_actor, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_2e87e0
{
    float v[3];
};
static_assert(sizeof(Vec3_2e87e0) == 0xC, "Vec3_2e87e0 size");

struct Mat3_2e87e0
{
    float entries[3][3];
};
static_assert(sizeof(Mat3_2e87e0) == 0x24, "Mat3_2e87e0 size");

class Actor_2e87e0;

struct SubObj_2e87e0
{
    void Call_14e7f80(SubObj_2e87e0* a_other);

    std::uint8_t  unk00[0xF8];
    Actor_2e87e0* ownerF8;
};
static_assert(offsetof(SubObj_2e87e0, ownerF8) == 0xF8, "SubObj_2e87e0::ownerF8 offset");

class RigidObj_2e87e0
{
public:
    virtual void           Unk_00();
    virtual void           Unk_01();
    virtual void           Unk_02();
    virtual void           Unk_03();
    virtual void           Unk_04();
    virtual SubObj_2e87e0* GetSub_05();

    void Call_1053280(std::uint32_t a_flags);
    void Call_104cb90(std::uint32_t a_arg1, bool a_arg2, bool a_arg3, bool a_arg4);
    void Call_104cd50(bool a_arg1, bool a_arg2, bool a_arg3);

    std::uint8_t unk08[0x40];
    Mat3_2e87e0  rot48;
    Vec3_2e87e0  pos6C;
    std::uint32_t unk78;
    Mat3_2e87e0  savedRot7C;
    Vec3_2e87e0  savedPosA0;
};
static_assert(offsetof(RigidObj_2e87e0, rot48) == 0x48, "RigidObj_2e87e0::rot48 offset");
static_assert(offsetof(RigidObj_2e87e0, pos6C) == 0x6C, "RigidObj_2e87e0::pos6C offset");
static_assert(offsetof(RigidObj_2e87e0, savedRot7C) == 0x7C, "RigidObj_2e87e0::savedRot7C offset");
static_assert(offsetof(RigidObj_2e87e0, savedPosA0) == 0xA0, "RigidObj_2e87e0::savedPosA0 offset");

struct WorldNode_2e87e0
{
    void Call_2d77d0(Actor_2e87e0* a_actor, std::uint32_t a_flag);
    std::uint64_t unk00;
};

class Actor_2e87e0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void VFunc_66();

    void Call_17fcd0(void* a_arg1, bool a_arg2);
    void Call_2eb8f0(RigidObj_2e87e0* a_obj);

    std::uint8_t      unk08[0x58];
    WorldNode_2e87e0* worldNode60;
};
static_assert(offsetof(Actor_2e87e0, worldNode60) == 0x60, "Actor_2e87e0::worldNode60 offset");

void Function2e87e0(Actor_2e87e0* a_actor, RigidObj_2e87e0* a_obj);  // compared: 0x2e87e0
