// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESBoundObject.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// TESForm, TESForm::GetFormEditorID, TESBoundObject, TESFile: declared and labelled in the included skyrim_shared/forms/TESBoundObject.h and skyrim_shared/forms/TESForm.h
// containerObjects, numContainerObjects, count, pad04, obj, itemExtra, owner, conditional, healthMult, pad14: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFile_1e5ae0, AddCompileIndex_1e6d00: CRASHLOGGER_PDB(59818@2026.10.24); TESForm::GetFile and TESForm::AddCompileIndex, declared here by address
// TESContainer_1e01d0, ContainerObject_1e01d0, ContainerItemExtra_1e01d0, ResolveForms, Resolve_155dd0, LookupByID_1e5860, g_editorIDQueryBusy21a3788, unk14, a_owner, a_form, a_index, a_formID, a_file: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESBoundObject.h"

TESFile* GetFile_1e5ae0(TESForm* a_form, std::int32_t a_index);
void     AddCompileIndex_1e6d00(std::uint32_t* a_formID, TESFile* a_file);
TESForm* LookupByID_1e5860(std::uint32_t a_formID);

// Set while an editor id is being read, so a nested read does not recurse.
extern bool g_editorIDQueryBusy21a3788;

// Who owns one container entry, and on what condition it may be taken.
struct ContainerItemExtra_1e01d0
{
    // guess: turns the owner and condition form ids into form pointers.
    void Resolve_155dd0(TESForm* a_owner);

    TESForm*      owner;        // 00
    void*         conditional;  // 08
    float         healthMult;   // 10
    std::uint32_t pad14;        // 14
};
static_assert(sizeof(ContainerItemExtra_1e01d0) == 0x18, "ContainerItemExtra size");

// One entry of a container: how many of which object.
struct ContainerObject_1e01d0
{
    std::int32_t               count;      // 00
    std::uint32_t              pad04;      // 04
    TESBoundObject*            obj;        // 08; holds a form id until resolved
    ContainerItemExtra_1e01d0* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject_1e01d0) == 0x18, "ContainerObject size");

// Partial view of the container component of a form.
class TESContainer_1e01d0
{
public:
    virtual ~TESContainer_1e01d0();  // 00

    // guess: resolves the loaded form ids of the entries and drops entries whose object is missing.
    void ResolveForms(TESForm* a_owner);

    ContainerObject_1e01d0** containerObjects;     // 08
    std::uint32_t            numContainerObjects;  // 10
    std::uint32_t            unk14;                // 14
};
static_assert(sizeof(TESContainer_1e01d0) == 0x18, "TESContainer size");
