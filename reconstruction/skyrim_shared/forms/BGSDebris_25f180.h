// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDebris::TestHavokLayer adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_f4.cpp:129
// BGSDebris::TestHavokLayer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDebris, BGSDebris::~BGSDebris, BGSDebris::InitializeData, BGSDebris::ClearData, BGSDebris::Load, BGSDebris::data, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable, BGSPreloadable::~BGSPreloadable, BGSPreloadable::InitializeDataComponent, BGSPreloadable::ClearDataComponent, BGSPreloadable::CopyComponent, BGSPreloadable::Unk_04, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebrisData, BGSDebrisData::percentage, BGSDebrisData::flags, BGSDebrisData::fileName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the two arrays after the file name are left out
// BSResource::ErrorCode, BSModelDB::Demand, a_modelPath, a_modelOut, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unmapped/support/BSModelDB_fc92c0.h has a fourth parameter, which this caller does not pass
// BSModelDB::DBTraits::ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function25f2b0, a_root: GUESS(low)
// Adapted bodies: BGSDebris::TestHavokLayer from the cited sibling
// BGSDebrisData::unk02, BGSDebrisData::unk04: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_7f6c40.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "TESForm_154440.h"

namespace BSResource
{
    enum class ErrorCode;
}

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "BSModelDB::DBTraits::ArgsType size");
    };

    BSResource::ErrorCode Demand(const char* a_modelPath, NiPointer<NiNode>& a_modelOut, const DBTraits::ArgsType& a_args);  // callee at 0xfc92c0
}

// guess: looks at the collision layers below the root, as the sibling's visitor walk does
void Function25f2b0(NiNode* a_root);  // callee at 0x25f2b0

struct BGSDebrisData
{
    std::int8_t   percentage;  // 00
    std::uint8_t  flags;       // 01
    std::uint16_t unk02;       // 02
    std::uint32_t unk04;       // 04
    const char*   fileName;    // 08
};
static_assert(offsetof(BGSDebrisData, fileName) == 0x08, "BGSDebrisData::fileName offset");

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                                    // 00
    void         InitializeDataComponent() override;                // 01
    void         ClearDataComponent() override;                     // 02
    void         CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Unk_04() = 0;                                      // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    ~BGSDebris() override;              // 00
    void InitializeData() override;     // 04
    void ClearData() override;          // 05
    bool Load(TESFile* a_mod) override;  // 06

    void TestHavokLayer();  // compared: 0x25f180

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
