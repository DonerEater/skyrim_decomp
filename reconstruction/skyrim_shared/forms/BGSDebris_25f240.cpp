// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling source, through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x25f240 BGSDebris_25f240::LoadModel
// Adapted bodies: none.
#include "BGSDebris_25f240.h"

// Demands the model at a path and hands its root to a helper.
void BGSDebris_25f240::LoadModel(const char* a_path)
{
    NiPointer<NiRefObject> model;
    const ModelArgs_25f240 args;
    BSModelDB::Demand(a_path, &model, &args);
    UseModel_25f2b0(model.get());
}
