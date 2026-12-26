// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionPackage, BGSSceneAction, TESForm, TESPackage, unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneActionPackage::Function3abeb0, unk08, unk14, unk30, unk3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm {
public:
    TESFile* GetFile(std::int32_t a_idx);

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESPackage : public TESForm {
};

class BGSSceneAction {
public:
    virtual ~BGSSceneAction();  // 00

    void InitItemBase(TESForm* a_parent);

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

struct PackageArraySize {
    void ShiftElements(TESPackage** a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_elemSize);

    std::uint32_t size;  // 00
};

class BGSSceneActionPackage : public BGSSceneAction {
public:
    void Function3abeb0(TESForm* a_parent);  // compared: 0x3abeb0

    std::uint8_t unk20[0x8];      // 20
    TESPackage** packages;        // 28
    std::uint8_t unk30[0x8];      // 30
    PackageArraySize pkgCount;    // 38
    std::uint32_t unk3C;          // 3C
};
static_assert(offsetof(BGSSceneActionPackage, packages) == 0x28, "packages offset");
static_assert(offsetof(BGSSceneActionPackage, pkgCount) == 0x38, "pkgCount offset");
static_assert(sizeof(BGSSceneActionPackage) == 0x40, "BGSSceneActionPackage size");
