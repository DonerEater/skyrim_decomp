// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf517e0, Rtti_f517e0, Vec3_f517e0, Quat_f517e0, QuatTransform_f517e0, BaseInterp_f517e0, Interpolator_f517e0, Controller_f517e0, Target_f517e0, Entry_f517e0, Manager_f517e0, g_rttiTransformController_f517e0, g_rttiTransformInterpolator_f517e0, kInvalidFloat_f517e0, name00, base08, x, y, z, w, translate, rotate, scale, IsKindOf, GetRTTI, SetPoseValue, fields08, value48, field68, dirty70, GetInterpolator, GetController, fields00, target90, entries50, field58, count5A, field5C, fields60, flagA8: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Rtti_f517e0
{
    const char* name00;
    const Rtti_f517e0* base08;
};

extern const Rtti_f517e0 g_rttiTransformController_f517e0;
extern const Rtti_f517e0 g_rttiTransformInterpolator_f517e0;

constexpr float kInvalidFloat_f517e0 = -FLT_MAX;

struct Vec3_f517e0
{
    float x;
    float y;
    float z;
};

struct Quat_f517e0
{
    float w;
    float x;
    float y;
    float z;
};

struct QuatTransform_f517e0
{
    Vec3_f517e0 translate;
    Quat_f517e0 rotate;
    float scale;
};

struct BaseInterp_f517e0
{
    virtual ~BaseInterp_f517e0();
    virtual void Slot01();
    virtual const Rtti_f517e0* GetRTTI() const;

    bool IsKindOf(const Rtti_f517e0* a_rtti) const
    {
        const Rtti_f517e0* cur = GetRTTI();
        while (cur != nullptr) {
            if (cur == a_rtti) {
                return true;
            }
            cur = cur->base08;
        }
        return false;
    }
};

struct Interpolator_f517e0 : BaseInterp_f517e0
{
    std::uint64_t fields08[(0x48 - 0x08) / 8];
    QuatTransform_f517e0 value48;
    std::uint64_t field68;
    std::uint8_t dirty70;

    void SetPoseValue(const QuatTransform_f517e0& a_value)
    {
        if (a_value.translate.x != kInvalidFloat_f517e0) {
            value48.translate.x = a_value.translate.x;
            value48.translate.y = a_value.translate.y;
            value48.translate.z = a_value.translate.z;
        }
        if (a_value.rotate.x != kInvalidFloat_f517e0) {
            value48.rotate = a_value.rotate;
        }
        if (a_value.scale != kInvalidFloat_f517e0) {
            value48.scale = a_value.scale;
        }
        dirty70 = 1;
    }
};

struct Controller_f517e0
{
    virtual ~Controller_f517e0();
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual BaseInterp_f517e0* GetInterpolator(std::uint16_t a_index);
};

struct Target_f517e0
{
    Controller_f517e0* GetController(const Rtti_f517e0* a_rtti) const;
};

struct Entry_f517e0
{
    std::uint64_t fields00[0x90 / 8];
    Target_f517e0* target90;
};

struct Manager_f517e0
{
    std::uint64_t fields00[0x50 / 8];
    Entry_f517e0** entries50;
    std::uint16_t field58;
    std::uint16_t count5A;
    std::uint32_t field5C;
    std::uint64_t fields60[(0xA8 - 0x60) / 8];
    std::uint8_t flagA8;
};

void Functionf517e0(Manager_f517e0* a_mgr, const QuatTransform_f517e0* a_transform);  // compared: 0xf517e0
