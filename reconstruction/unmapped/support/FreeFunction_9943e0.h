// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h and skyrim_shared/refs/BSPointerHandleLookup.h sources).
// Code origin: original reconstruction from the pinned image listing; array and pointer-handle templates from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9943e0, Point3_9943e0, Base00_9943e0, Ref_9943e0, Marker_9943e0, Camera_9943e0, Owner_9943e0: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point3_9943e0
{
    // Copies all three position coordinates.
    Point3_9943e0(const Point3_9943e0& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_9943e0) == 0x0C, "Point3_9943e0 size");

struct Base00_9943e0
{
    virtual ~Base00_9943e0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base00_9943e0) == 0x20, "Base00_9943e0 size");

struct Ref_9943e0 : public Base00_9943e0, public BSHandleRefObject
{
    std::uint8_t  unk30[0x24];  // 30
    Point3_9943e0 pos54;        // 54
};
static_assert(offsetof(Ref_9943e0, refCount) == 0x28, "Ref_9943e0::refCount offset");
static_assert(offsetof(Ref_9943e0, pos54) == 0x54, "Ref_9943e0::pos54 offset");

struct Marker_9943e0
{
    std::uint64_t               unk00;     // 00
    BSPointerHandle<Ref_9943e0> handle08;  // 08
    std::uint32_t               unk0C;     // 0C
    std::uint64_t               unk10;     // 10
    std::uint64_t               unk18;     // 18
    std::uint64_t               unk20;     // 20
    std::uint64_t               unk28;     // 28
    std::uint64_t               unk30;     // 30
};
static_assert(sizeof(Marker_9943e0) == 0x38, "Marker_9943e0 size");
static_assert(offsetof(Marker_9943e0, handle08) == 0x08, "Marker_9943e0::handle08 offset");

struct Camera_9943e0
{
    void SetPos(const Point3_9943e0& a_pos);  // 0x248130

    std::uint64_t unk00;  // 00
};

struct Owner_9943e0
{
    BSTArray<Marker_9943e0, BSTArrayHeapAllocator> markers00;       // 00000
    std::uint8_t                                   unk18[0x30288];  // 00018
    Camera_9943e0                                  camera302A0;     // 302A0
};
static_assert(offsetof(Owner_9943e0, camera302A0) == 0x302A0, "Owner_9943e0::camera302A0 offset");

void Function9943e0(Owner_9943e0* a_self, const NiPointer<Ref_9943e0>* a_target);  // compared: 0x9943e0
