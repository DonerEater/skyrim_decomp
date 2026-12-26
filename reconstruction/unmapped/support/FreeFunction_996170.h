// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitDerivedCam_996170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_camVal38_996170;  // global at 0x20ccb20
extern float g_camVal3C_996170;  // global at 0x20ccb24
extern float g_camVal40_996170;  // global at 0x20ccc28
extern float g_camVal44_996170;  // global at 0x20ccc2c
extern float g_camVal48_996170;  // global at 0x20ccc30

struct StaticObj_996170
{
    virtual ~StaticObj_996170();
};
static_assert(sizeof(StaticObj_996170) == 0x8, "StaticObj_996170 size");

struct Elem_996170
{
    Elem_996170();   // callee at 0x997130
    ~Elem_996170();  // callee at 0x9971a0

    void* ptr00;  // 00
};
static_assert(sizeof(Elem_996170) == 0x8, "Elem_996170 size");

struct PtrA_996170
{
    // Initializes the pointer to null.
    inline PtrA_996170()
        : ptr00(nullptr)
    {
    }

    ~PtrA_996170();  // callee at 0x997140

    void* ptr00;  // 00
};
static_assert(sizeof(PtrA_996170) == 0x8, "PtrA_996170 size");

struct PtrB_996170
{
    // Initializes the pointer to null.
    inline PtrB_996170()
        : ptr00(nullptr)
    {
    }

    ~PtrB_996170();  // callee at 0x997170

    void* ptr00;  // 00
};
static_assert(sizeof(PtrB_996170) == 0x8, "PtrB_996170 size");

struct TESCamera_996170
{
    TESCamera_996170();           // callee at 0x558c80
    virtual ~TESCamera_996170();  // callee at 0x558cf0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESCamera_996170) == 0x38, "TESCamera_996170 size");

struct DerivedCam_996170;

void InitDerivedCam_996170(DerivedCam_996170* a_self);  // callee at 0x996390

struct DerivedCam_996170 : TESCamera_996170
{
    DerivedCam_996170();  // compared: 0x996170
    ~DerivedCam_996170() override;

    float            val38;     // 38
    float            val3C;     // 3C
    float            val40;     // 40
    float            val44;     // 44
    float            val48;     // 48
    std::uint32_t    unk4C;     // 4C
    std::uint64_t    unk50;     // 50
    StaticObj_996170* helper58; // 58
    std::uint32_t    unk60;     // 60
    std::uint32_t    unk64;     // 64
    Elem_996170      arr68[2];  // 68
    PtrA_996170      ptr78;     // 78
    PtrB_996170      ptr80;     // 80
    std::uint8_t     flag88;    // 88
};
static_assert(offsetof(DerivedCam_996170, val38) == 0x38, "DerivedCam_996170::val38 offset");
static_assert(offsetof(DerivedCam_996170, helper58) == 0x58, "DerivedCam_996170::helper58 offset");
static_assert(offsetof(DerivedCam_996170, arr68) == 0x68, "DerivedCam_996170::arr68 offset");
static_assert(offsetof(DerivedCam_996170, ptr78) == 0x78, "DerivedCam_996170::ptr78 offset");
static_assert(offsetof(DerivedCam_996170, flag88) == 0x88, "DerivedCam_996170::flag88 offset");
