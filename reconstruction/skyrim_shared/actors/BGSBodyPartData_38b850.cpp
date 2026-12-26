// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38b850 BGSBodyPartData_38b850::Function38b850
// Adapted bodies: none.
#include "BGSBodyPartData_38b850.h"

// Load the form's model and keep its root; false when there is no model or it fails to load.
bool BGSBodyPartData_38b850::Function38b850()
{
    if (!model.path.Length()) {
        return false;
    }
    char path[kPathSize];
    FormatString_118990(path, sizeof(path), g_str_1853840, model.GetModelPath());
    BGSBodyPartData_38b850NodePointer loaded;
    BGSBodyPartData_38b850LoadArgs args = { 0, 3, true, false, true, true };
    LoadModel_fc92c0(path, loaded, args);
    if (!loaded.get()) {
        return false;
    }
    SetModelRoot(loaded.get());
    return true;
}
