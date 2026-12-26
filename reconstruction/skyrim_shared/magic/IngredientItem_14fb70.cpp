// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's RTTI).
// Code origin: written from the pinned image listing; the destructor shape is adapted from this project's reconstruction of 0x25caa0 (unmapped/support/BGSApparatus_25caa0).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x25caa0 (unmapped/support/BGSApparatus_25caa0).
// 0x14fb70 IngredientItem::~IngredientItem (deleting destructor)
// CI hash: 0x14fb70 ??_GIngredientItem@@UEAAPEAXI@Z
#include "IngredientItem_14fb70.h"

// Clears the form before the parts of the ingredient are destroyed (guess: the first call releases the effects).
IngredientItem::~IngredientItem()  // compared: 0x14fb70
{
    sub_1401019B0();
    TESForm::ClearData();
}
