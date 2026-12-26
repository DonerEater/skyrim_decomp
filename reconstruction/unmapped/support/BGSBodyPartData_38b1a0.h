// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSBodyPartData, BGSBodyPartData::~BGSBodyPartData, BGSBodyPartData::parts, BGSBodyPart, TESForm, TESModel, BGSPreloadable: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::unk08, TESForm::formType, TESForm::unk1B, TESModel::unk08, BGSBodyPart::unk00, BGSBodyPartData::unk80: GUESS(low)
// BGSBodyPartData::ClearParts: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    TESModel();
    virtual ~TESModel();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable() {}
};
static_assert(sizeof(BGSPreloadable) == 0x08, "BGSPreloadable size");

class BGSBodyPart
{
public:
    ~BGSBodyPart();

    std::uint8_t unk00[0xF0];  // 00
};
static_assert(sizeof(BGSBodyPart) == 0xF0, "BGSBodyPart size");

class BGSBodyPartData : public TESForm, public TESModel, public BGSPreloadable
{
public:
    ~BGSBodyPartData() override;

    inline void  ClearParts();  // defined where the destructor at 0x38c590 is
    BGSBodyPart* parts[6];  // 50
    std::uint64_t unk80;    // 80
};
static_assert(offsetof(BGSBodyPartData, parts) == 0x50, "BGSBodyPartData::parts offset");
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");
