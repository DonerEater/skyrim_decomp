// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; sibling source f3_decomp and fnv_decomp through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows Function4547c0 in the merged unit unmapped/support/FreeFunction_4547c0, whose table classes are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4524f0 Function4524f0
// CI hash: 0x4524f0 ?Function4524f0@@YAXPEAVTESObjectREFR@@@Z
// Adapted bodies: Function4524f0, from Function4547c0 (unmapped/support/FreeFunction_4547c0.cpp, CC0-1.0)
#include "FreeFunction_4524f0.h"

// Creates an object list through the creator registered for it and asks it for its handle and its object with the given reference.
// Neither answer is used, and the list is not released.
void Function4524f0(TESObjectREFR* a_reference)
{
    BGSPackageDataList listed;
    TargetContext context = { a_reference, nullptr };
    IPackageData* created = nullptr;

    Provider_4547c0* const provider = GetTable_4547c0()->FindProvider(g_string31e91d0);
    if (provider) {
        created = static_cast<IPackageData*>(provider->GetTarget());
    }

    BGSPackageDataObjectList* const list = static_cast<BGSPackageDataObjectList*>(created);
    // NOTE: original uses the list without a null check, and keeps the handle without reading it
    const ObjectRefHandle handle = list->GetHandle(&context);
    list->GetObject(&context);
    listed.Function44c300();
}
