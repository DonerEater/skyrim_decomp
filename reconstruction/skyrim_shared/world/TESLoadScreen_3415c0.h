// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESLoadScreen, TESLoadScreen::sub_1402E5170, TESLoadScreen::~TESLoadScreen, TESLoadScreen::InitializeData, TESLoadScreen::ClearData, TESLoadScreen::Load, TESLoadScreen::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLoadScreen::sub_1402E5170, TESLoadScreen::loadNIFData, LoadNIFData, LoadNIFData::rotationConstraints: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20, unknown30, Vec3_3415c0, kZeroVec3415c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

struct Vec3_3415c0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_3415c0) == 0x0C, "Vec3_3415c0 size");
static_assert(offsetof(Vec3_3415c0, x) == 0x00, "Vec3_3415c0::x offset");
static_assert(offsetof(Vec3_3415c0, y) == 0x04, "Vec3_3415c0::y offset");
static_assert(offsetof(Vec3_3415c0, z) == 0x08, "Vec3_3415c0::z offset");

struct LoadNIFData
{
    std::uint8_t unk00[12];           // 00
    std::int16_t rotationConstraints[3];  // 0C
    std::uint8_t unk12[62];           // 12
};
static_assert(sizeof(LoadNIFData) == 0x50, "LoadNIFData size");
static_assert(offsetof(LoadNIFData, rotationConstraints) == 0x0C, "LoadNIFData::rotationConstraints offset");

extern const Vec3_3415c0 kZeroVec3415c0;

class TESLoadScreen : public TESForm
{
public:
    virtual ~TESLoadScreen() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    void sub_1402E5170(Vec3_3415c0* a_out);  // compared: 0x3415c0

    std::uint8_t unknown20[8];   // 20
    LoadNIFData* loadNIFData;    // 28
    std::uint8_t unknown30[8];   // 30
};
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
static_assert(offsetof(TESLoadScreen, loadNIFData) == 0x28, "TESLoadScreen::loadNIFData offset");
