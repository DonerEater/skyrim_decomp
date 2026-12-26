// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names and meh321 Address Library names).
// Code origin: written from the pinned image listing; the body follows hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CstringArrayImplementation: EXE_RTTI STANDIN; the class whose table the destructor stores
// i: GUESS(low)
// BasicArrayImplementation, array10: from leaves/HavokRouterArrayTeardownDeallocators.h, labelled there
// FreeText_aa5e50, a_text: GUESS(low); the merged unmapped/support/Objaa5e50.h declares the callee as a member of an unidentified class, but what it receives here is a text
#pragma once

#include <cstddef>

#include "leaves/HavokRouterArrayTeardownDeallocators.h"

// Gives a text back to the memory it came from.
void FreeText_aa5e50(char* a_text);  // callee at 0xaa5e50, declared only

// An array of text pointers in Havok's reflected data that owns the texts.
struct CstringArrayImplementation : BasicArrayImplementation<char*, 10>
{
    // Frees every text; the base class frees the array's storage.
    ~CstringArrayImplementation() override;  // compared: 0xc5d850
};
static_assert(offsetof(CstringArrayImplementation, array10) == 0x10, "CstringArrayImplementation::array10 offset");
static_assert(sizeof(CstringArrayImplementation) == 0x28, "the size its deleting destructor passes to the delete");
