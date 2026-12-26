// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling source, through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSModelDB, BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebris_25f240, LoadModel, UseModel_25f2b0, a_path, a_model, a_out, a_args: GUESS(low) STANDIN
// ModelArgs_25f240: from skyrim_shared/forms/ModelArgs_25f240.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/ModelArgs_25f240.h"

class BSModelDB
{
public:
    static std::uint32_t Demand(const char* a_path, NiPointer<NiRefObject>* a_out, const ModelArgs_25f240* a_args);
};

void UseModel_25f2b0(NiRefObject* a_model);

// The placeholder owner of the model loading helper.
struct BGSDebris_25f240
{
    static void LoadModel(const char* a_path);  // compared: 0x25f240
};
