// Source exposure: mixed (community declarations via skyrim_shared/tempeffects/BSTempEffect.h and bscore/BSTArray_73c7e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// TempEffect_4b06a0, RefCounted_4b06a0, RefPointer_4b06a0, Point3_4b06a0, Color_4b06a0, Matrix3_4b06a0: GUESS(low) STANDIN; the derived effect class is not identified
// g_zeroPoint_331c458, g_point_20ced48, g_identityMatrix_20ced98, g_color_331d6f0, unk30, unk31, unk32, unk38, unk40, unk48, unk50, unk54, unk55, unk56, unk58, unk60, unk68, unk74, unk80, unk8C, unk98, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk170, unk178, unk180, unk184, unk1A8, unk1AC, unk1B0, unk1B4, unk1B8, unk1B9, unk1BC, unk1C0, unk1C1, unk1C2, unk1C4, unk1C8, unk1D4, unk1D5, unk1D6, unk1D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "bscore/BSTArray_73c7e0.h"
#include "unmapped/support/Objectef7430.h"

class RefCounted_4b06a0
{
public:
    void DecRefCount();  // declared only
};

// Holds one reference to a counted object.
template <class T>
class RefPointer_4b06a0
{
public:
    RefPointer_4b06a0() : _ptr(nullptr) {}
    ~RefPointer_4b06a0()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

struct Point3_4b06a0
{
    Point3_4b06a0(const Point3_4b06a0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_4b06a0) == 0xC, "Point3_4b06a0 size");

struct Color_4b06a0
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(Color_4b06a0) == 0xC, "Color_4b06a0 size");

struct Matrix3_4b06a0
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_4b06a0) == 0x24, "Matrix3_4b06a0 size");

extern const Point3_4b06a0 g_zeroPoint_331c458;
extern const Point3_4b06a0 g_point_20ced48;
extern const Matrix3_4b06a0 g_identityMatrix_20ced98;
extern const Color_4b06a0 g_color_331d6f0;

class TempEffect_4b06a0 : public BSTempEffect
{
public:
    TempEffect_4b06a0();  // compared: 0x4b06a0
    virtual ~TempEffect_4b06a0();  // 00

    std::uint8_t                          unk30{ 0 };                     // 30
    std::uint8_t                          unk31{ 0 };                     // 31
    std::uint8_t                          unk32{ 0 };                     // 32
    void*                                 unk38{ nullptr };               // 38
    std::uint32_t                         unk40{ 0 };                     // 40
    RefPointer_4b06a0<RefCounted_4b06a0>  unk48;                          // 48
    std::uint32_t                         unk50{ 0 };                     // 50
    std::uint8_t                          unk54{ 0 };                     // 54
    std::uint8_t                          unk55{ 0 };                     // 55
    std::uint8_t                          unk56{ 0 };                     // 56
    void*                                 unk58{ nullptr };               // 58
    void*                                 unk60{ nullptr };               // 60
    Point3_4b06a0                         unk68{ g_zeroPoint_331c458 };   // 68
    Point3_4b06a0                         unk74{ g_point_20ced48 };       // 74
    Point3_4b06a0                         unk80{ g_zeroPoint_331c458 };   // 80
    Point3_4b06a0                         unk8C{ g_point_20ced48 };       // 8C
    Objectef7430                          unk98[6];                       // 98
    void*                                 unkF8{ nullptr };               // F8
    void*                                 unk100{ nullptr };              // 100
    void*                                 unk108{ nullptr };              // 108
    void*                                 unk110{ nullptr };              // 110
    void*                                 unk118{ nullptr };              // 118
    void*                                 unk120{ nullptr };              // 120
    void*                                 unk128{ nullptr };              // 128
    std::uint64_t                         unk130;                         // 130
    std::uint64_t                         unk138;                         // 138
    void*                                 unk140{ nullptr };              // 140
    void*                                 unk148{ nullptr };              // 148
    void*                                 unk150{ nullptr };              // 150
    BSTArray<void*>                       unk158;                         // 158
    void*                                 unk170{ nullptr };              // 170
    void*                                 unk178{ nullptr };              // 178
    float                                 unk180{ 1.0f };                 // 180
    Matrix3_4b06a0                        unk184{ g_identityMatrix_20ced98 };// 184
    std::uint32_t                         unk1A8{ 0 };                    // 1A8
    float                                 unk1AC{ 1.0f };                 // 1AC
    float                                 unk1B0{ 1.0f };                 // 1B0
    float                                 unk1B4{ 1.0f };                 // 1B4
    std::uint8_t                          unk1B8{ 0 };                    // 1B8
    std::uint8_t                          unk1B9{ 0 };                    // 1B9
    float                                 unk1BC{ 1.0f };                 // 1BC
    std::uint8_t                          unk1C0{ 0 };                    // 1C0
    std::uint8_t                          unk1C1{ 0 };                    // 1C1
    std::uint8_t                          unk1C2{ 0 };                    // 1C2
    std::uint32_t                         unk1C4{ 0 };                    // 1C4
    Color_4b06a0                          unk1C8{ g_color_331d6f0 };      // 1C8
    std::uint8_t                          unk1D4{ 0 };                    // 1D4
    std::uint8_t                          unk1D5{ 0 };                    // 1D5
    std::uint8_t                          unk1D6{ 0 };                    // 1D6
    std::uint32_t                         unk1D8{ 0 };                    // 1D8
};
static_assert(offsetof(TempEffect_4b06a0, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(TempEffect_4b06a0, unk98) == 0x98, "unk98 offset");
static_assert(offsetof(TempEffect_4b06a0, unk158) == 0x158, "unk158 offset");
static_assert(offsetof(TempEffect_4b06a0, unk184) == 0x184, "unk184 offset");
static_assert(offsetof(TempEffect_4b06a0, unk1C8) == 0x1C8, "unk1C8 offset");
static_assert(sizeof(TempEffect_4b06a0) == 0x1E0, "TempEffect_4b06a0 size");
