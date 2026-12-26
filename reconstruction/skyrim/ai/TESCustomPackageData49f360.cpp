// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x49f360 TESCustomPackageData49f360::PursueWithFourParameters
// CI hash: 0x49f360 ?PursueWithFourParameters@TESCustomPackageData49f360@@QEAAXXZ
// 0x49f570 TESCustomPackageData49f360::PursueWithThreeParameters
// CI hash: 0x49f570 ?PursueWithThreeParameters@TESCustomPackageData49f360@@QEAAXXZ
// Adapted bodies: none
#include "TESCustomPackageData49f360.h"

// Makes the package a tree of one item that pursues, and gives the procedure the first four pieces of package data.
void TESCustomPackageData49f360::PursueWithFourParameters()
{
    ProcedureBase49f360* const     procedure = CreateProcedure472700(FixedString49f360(g_text18cf178));
    ProcedureTreeItem49f360* const item = CreateTreeItem48d100(g_procedureItemName);
    templateParent = nullptr;
    version = 0;
    item->SetProcedure(procedure);
    procedureTree = item;

    procedure->Slot33(true);
    procedure->parameters.StoreUIDs(&data);
    procedure->parameters.SetParamByUID(0, 0);
    procedure->parameters.SetParamByUID(1, 1);
    procedure->parameters.SetParamByUID(2, 2);
    procedure->parameters.SetParamByUID(3, 3);
}

// The same for a package with three pieces of data: the third one becomes the fourth parameter.
void TESCustomPackageData49f360::PursueWithThreeParameters()
{
    ProcedureBase49f360* const     procedure = CreateProcedure472700(FixedString49f360(g_text18cf178));
    ProcedureTreeItem49f360* const item = CreateTreeItem48d100(g_procedureItemName);
    templateParent = nullptr;
    version = 0;
    item->SetProcedure(procedure);
    procedureTree = item;

    procedure->Slot33(true);
    procedure->parameters.StoreUIDs(&data);
    procedure->parameters.SetParamByUID(0, 0);
    procedure->parameters.SetParamByUID(1, 1);
    procedure->parameters.SetParamByUID(3, 2);
}
