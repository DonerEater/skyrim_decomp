// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the step that resolves a form id follows BGSSoundDescriptor::Function329eb0 (reconstruction/skyrim_shared/audio/BGSSoundDescriptor_329eb0.cpp, merged, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSOverridePackCollection.h and BGSOverridePackCollection_1dab00.h lack the method below
// BGSOverridePackCollection::~BGSOverridePackCollection, BGSOverridePackCollection::InitializeDataComponent, BGSOverridePackCollection::ClearDataComponent, BGSOverridePackCollection::CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOverridePackCollection::Function1dacd0, a_owner: GUESS(low); the image gives no name for this address
// BGSListForm: EXE_RTTI STANDIN; the target type of the casts; declared again because the merged BGSListForm_3202f0.h has a form class without virtual functions, which a checked cast needs
// BGSListForm::Function3202f0, a_type: GUESS(low); as in the merged BGSListForm_3202f0.h
// GetFileForForm, AddCompileIndexTo, LookupFormByID, a_form, a_index, a_formID, a_file: GUESS(low); spelled as in the merged BGSSoundDescriptor_329eb0.cpp
// kFormTypePackage: GUESS(low); the value is that of FormType::Package in CommonLibSSE-NG
// ResolvePackageList, ClearUnlessPackages, a_list, id: GUESS(low)
// TESForm, TESFile, BaseFormComponent: from declarations/TESForm.h and declarations/BaseFormComponent.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "declarations/TESForm.h"

// Three helpers of the form class, declared only.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

// The number of the form type "package".
constexpr std::uint32_t kFormTypePackage = 0x4F;

class BGSListForm : public TESForm
{
public:
    // Presumably true when every listed form has the given form type.
    bool Function3202f0(std::uint32_t a_type);  // callee at 0x3202f0
};

// The lists of packages that replace an actor's own packages in four situations.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    ~BGSOverridePackCollection() override;                 // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Turns the four stored form ids into lists and drops the lists that hold something else than packages.
    void Function1dacd0(TESForm* a_owner);  // compared: 0x1dacd0

    // Each member holds a form id until it is resolved.
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(offsetof(BGSOverridePackCollection, spectatorOverRidePackList) == 0x8, "spectatorOverRidePackList offset");
static_assert(offsetof(BGSOverridePackCollection, observeCorpseOverRidePackList) == 0x10, "observeCorpseOverRidePackList offset");
static_assert(offsetof(BGSOverridePackCollection, guardWarnOverRidePackList) == 0x18, "guardWarnOverRidePackList offset");
static_assert(offsetof(BGSOverridePackCollection, enterCombatOverRidePackList) == 0x20, "enterCombatOverRidePackList offset");
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");
