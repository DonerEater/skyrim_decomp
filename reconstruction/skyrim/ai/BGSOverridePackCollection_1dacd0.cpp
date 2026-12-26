// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the step that resolves a form id follows BGSSoundDescriptor::Function329eb0 (reconstruction/skyrim_shared/audio/BGSSoundDescriptor_329eb0.cpp, merged, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dacd0 BGSOverridePackCollection::Function1dacd0
// CI hash: 0x1dacd0 ?Function1dacd0@BGSOverridePackCollection@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the id step of ResolvePackageList, from BGSSoundDescriptor::Function329eb0 (reconstruction/skyrim_shared/audio/BGSSoundDescriptor_329eb0.cpp, merged, MIT).
#include "BGSOverridePackCollection_1dacd0.h"

// Replaces the form id in a member with the list it names in the files of the owner. Does nothing without an id or an owner.
inline void ResolvePackageList(BGSListForm*& a_list, TESForm* a_owner)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_list));  // the member holds an id until now
    if (id != 0 && a_owner) {
        AddCompileIndexTo(id, GetFileForForm(a_owner, -1));
        a_list = dynamic_cast<BGSListForm*>(LookupFormByID(id));
    }
}

// Clears a member whose list does not pass the test for packages.
inline void ClearUnlessPackages(BGSListForm*& a_list)
{
    if (a_list && !a_list->Function3202f0(kFormTypePackage)) {
        a_list = nullptr;
    }
}

// Resolves all four lists first, then checks each of them.
void BGSOverridePackCollection::Function1dacd0(TESForm* a_owner)
{
    ResolvePackageList(spectatorOverRidePackList, a_owner);
    ResolvePackageList(observeCorpseOverRidePackList, a_owner);
    ResolvePackageList(guardWarnOverRidePackList, a_owner);
    ResolvePackageList(enterCombatOverRidePackList, a_owner);

    ClearUnlessPackages(spectatorOverRidePackList);
    ClearUnlessPackages(observeCorpseOverRidePackList);
    ClearUnlessPackages(guardWarnOverRidePackList);
    ClearUnlessPackages(enterCombatOverRidePackList);
}
