// Source exposure: mixed (the pinned image listing and CrashLogger PDB function boundaries; through the included headers, labelled there, community declarations, of which no text stands in this file; through bscore/AutoMemContext.h, the FO4 PDB hint behind the name of one class; the image's run-time type information; skyrim_shared/audio/BGSMaterialObject_320fc0.h labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// BGSMaterialObject::~BGSMaterialObject, BGSMaterialObject::ClearData, fileData, properties: declared in the included header, labelled there
// BGSMaterialObject: EXE_RTTI
// AutoMemContext: SYMBOLS(fo4-pdb); the class is declared in bscore/AutoMemContext.h
// Clear: from skyrim_shared/audio/BGSMaterialObject_320fc0.h, labelled there
// 0x65: OBSERVED; the allocation context number that the image passes in ClearData; the accepted skyrim_shared/forms/BGSKeywordForm_1d8d90.cpp passes the same
// ctx: GUESS(low) STANDIN; placeholder name
#pragma once

#include "BGSMaterialObject_320fc0.h"


// Clears the file data and the property list inside an AutoMemContext with the number 0x65.
inline void BGSMaterialObject::ClearData()
{
    AutoMemContext ctx(0x65);
    fileData.Clear(true);
    properties.Clear();
}
