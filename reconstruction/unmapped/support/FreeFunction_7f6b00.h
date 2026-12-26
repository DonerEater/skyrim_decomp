// Source exposure: mixed (community declarations in the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
// Point3_7f6b00, Node_7f6b00, FormBase_7f6b00, Refr_7f6b00, QueryActor_7f6b00, g_zeroPoint_7f6b00, Function7f6b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point3_7f6b00 {
    Point3_7f6b00& operator=(const Point3_7f6b00& rhs)
    {
        x00 = rhs.x00;
        y04 = rhs.y04;
        z08 = rhs.z08;
        return *this;
    }

    bool operator==(const Point3_7f6b00& rhs) const
    {
        return x00 == rhs.x00 && y04 == rhs.y04 && z08 == rhs.z08;
    }

    float x00;
    float y04;
    float z08;
};
static_assert(sizeof(Point3_7f6b00) == 0x0C, "Point3_7f6b00 size");

struct Node_7f6b00 {
    std::uint8_t unk00[0xE4];
    Point3_7f6b00 posE4;
};
static_assert(offsetof(Node_7f6b00, posE4) == 0xE4, "Node_7f6b00 posE4 offset");

struct FormBase_7f6b00 {
    virtual void VSlot000();
    virtual void VSlot001();
    virtual void VSlot002();
    virtual void VSlot003();
    virtual void VSlot004();
    virtual void VSlot005();
    virtual void VSlot006();
    virtual void VSlot007();
    virtual void VSlot008();
    virtual void VSlot009();
    virtual void VSlot010();
    virtual void VSlot011();
    virtual void VSlot012();
    virtual void VSlot013();
    virtual void VSlot014();
    virtual void VSlot015();
    virtual void VSlot016();
    virtual void VSlot017();
    virtual void VSlot018();
    virtual void VSlot019();
    virtual void VSlot020();
    virtual void VSlot021();
    virtual void VSlot022();
    virtual void VSlot023();
    virtual void VSlot024();
    virtual void VSlot025();
    virtual void VSlot026();
    virtual void VSlot027();
    virtual void VSlot028();
    virtual void VSlot029();
    virtual void VSlot030();
    virtual void VSlot031();
    virtual void VSlot032();
    virtual void VSlot033();
    virtual void VSlot034();
    virtual void VSlot035();
    virtual void VSlot036();
    virtual void VSlot037();
    virtual void VSlot038();
    virtual void VSlot039();
    virtual void VSlot040();
    virtual void VSlot041();
    virtual void VSlot042();
    virtual void VSlot043();
    virtual void VSlot044();
    virtual void VSlot045();
    virtual void VSlot046();
    virtual void VSlot047();
    virtual void VSlot048();
    virtual void VSlot049();
    virtual void VSlot050();
    virtual void VSlot051();
    virtual void VSlot052();
    virtual void VSlot053();
    virtual void VSlot054();
    virtual void VSlot055();
    virtual void VSlot056();
    virtual void VSlot057();
    virtual void VSlot058();
    virtual void VSlot059();
    virtual void VSlot060();
    virtual void VSlot061();
    virtual void VSlot062();
    virtual void VSlot063();
    virtual void VSlot064();
    virtual void VSlot065();
    virtual void VSlot066();
    virtual void VSlot067();
    virtual void VSlot068();
    virtual void VSlot069();
    virtual void VSlot070();
    virtual void VSlot071();
    virtual void VSlot072();
    virtual void VSlot073();
    virtual void VSlot074();
    virtual void VSlot075();
    virtual void VSlot076();
    virtual void VSlot077();
    virtual void VSlot078();
    virtual void VSlot079();
    virtual void VSlot080();
    virtual void VSlot081();
    virtual void VSlot082();
    virtual void VSlot083();
    virtual void VSlot084();
    virtual void VSlot085();
    virtual void VSlot086();
    virtual void VSlot087();
    virtual void VSlot088();
    virtual void VSlot089();
    virtual void VSlot090();
    virtual void VSlot091();
    virtual void VSlot092();
    virtual void VSlot093();
    virtual void VSlot094();
    virtual void VSlot095();
    virtual void VSlot096();
    virtual void VSlot097();
    virtual void VSlot098();
    virtual void VSlot099();
    virtual void VSlot100();
    virtual void VSlot101();
    virtual void VSlot102();
    virtual void VSlot103();
    virtual void VSlot104();
    virtual void VSlot105();
    virtual void VSlot106();
    virtual void VSlot107();
    virtual void VSlot108();
    virtual void VSlot109();
    virtual void VSlot110();
    virtual void VSlot111();
    virtual Node_7f6b00* GetNode();

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(FormBase_7f6b00, formType1A) == 0x1A, "FormBase_7f6b00 formType1A offset");
static_assert(sizeof(FormBase_7f6b00) == 0x20, "FormBase_7f6b00 size");

struct Refr_7f6b00 : FormBase_7f6b00, BSHandleRefObject {
    Point3_7f6b00 GetPoint(std::uint32_t index);

    std::uint8_t unk30[0x24];
    Point3_7f6b00 pos54;
};
static_assert(offsetof(Refr_7f6b00, pos54) == 0x54, "Refr_7f6b00 pos54 offset");

struct QueryActor_7f6b00 {
    std::uint32_t GetIndex(Refr_7f6b00* target, std::uint32_t mode);
};

extern Point3_7f6b00 g_zeroPoint_7f6b00;

void Function7f6b00(
    const BSPointerHandle<Refr_7f6b00>* handlePtr,
    QueryActor_7f6b00* queryActor,
    Point3_7f6b00* outPos);  // compared: 0x7f6b00
