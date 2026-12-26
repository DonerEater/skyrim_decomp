// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectCELL, TESObjectCELL::Function4494c0, TESObjectCELL::~TESObjectCELL, TESObjectCELL::ClearData, TESObjectCELL::Load, TESObjectCELL::CreateDuplicateForm, TESObjectCELL::FindInFileFast, TESObjectCELL::SaveGame, TESObjectCELL::LoadGame, TESObjectCELL::Revert, TESObjectCELL::InitItemImpl, TESObjectCELL::GetFormDetailedString, TESObjectCELL::SetAltered, TESObjectCELL::BelongsInGroup, TESObjectCELL::CreateGroupData, TESObjectCELL::GetFormEditorID, TESObjectCELL::SetFormEditorID, TESObjectCELL::IsParentForm, TESObjectCELL::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellInfoNode, CellInfoSeed, TESObjectCELL::FillInfo: GUESS(low); the CrashLogger PDB tables (59818@2026.10.24, reconstruction/generated/crashlogger_pdb) hold none of these names
// BGSAIWorldLocationInteriorCell: EXE_RTTI; the image's name of CellInfoNode
// CellInfoNode::owner, CellInfoNode::info, CellInfoSeed::x, CellInfoSeed::y, CellInfoSeed::z: GUESS(low); offsets and the twelve-byte seed are read from the listing
// g_interiorCellCreator_31e7780: GUESS(low); unmapped/support/FreeFunction_454a40.cpp registers the maker of interior cell locations there
// IBSTCreator: from bssystem/AutoRegisterFactory.h, labelled there; IAIWorldLocation: from skyrim/ai/IAIWorldLocation.h, labelled there
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../skyrim/ai/IAIWorldLocation.h"

struct CellInfoNode;

// The seed the info fill starts from: three zeroed scalars, twelve bytes in the listing.
struct CellInfoSeed
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(CellInfoSeed) == 0xC, "seed size");

// The package location of an interior cell. Its base IAIWorldLocation holds only the pointer to the virtual functions.
struct CellInfoNode : public IAIWorldLocation
{
public:
    void*        owner;  // 08
    void*        info;   // 10
};
static_assert(offsetof(CellInfoNode, info) == 0x10, "info offset");
// The class the image's run-time type information names BGSAIWorldLocationInteriorCell. The accepted symbol of 0x4494c0 holds the name CellInfoNode, so the class keeps it.
using BGSAIWorldLocationInteriorCell = CellInfoNode;

// Makes the locations of interior cells; 0x454a40 registers it.
extern IBSTCreator<IAIWorldLocation>* g_interiorCellCreator_31e7780;  // 0x31e7780

class TESObjectCELL : public TESForm
{
public:
    virtual ~TESObjectCELL() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool FindInFileFast(TESFile* a_mod) ;  // 0C
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(FormType a_type) ;  // 36
    void FillInfo(void** a_out, const CellInfoSeed& a_seed);  // 0x2c36c0
    CellInfoNode* Function4494c0();  // 0x4494c0

    std::uint8_t unknown20[0x120];  // 20
};
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
