// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a48c0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a48c0 PackageLocation::GetDescription
// CI hash: 0x4a48c0 ?GetDescription@PackageLocation@@QEAAXAEAVBSString@@PEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_7_f4.cpp:7
// Adapted bodies: PackageLocation::GetDescription, from src/f4staging/f4blk_140720000_7_f4.cpp (0x140727d70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a48c0.h"

// kText_18c5708, kText_18d6190, kText_18d61a8, kText_18d61b8, kText_18d61e0, kText_18d6200: GUESS(low)
// kText_18d6228, kText_18d6248, kText_18d6260, kText_18d6268, kText_18d6280, kText_18d6290: GUESS(low)
// kText_18d62a8: GUESS(low)
extern const char kText_18c5708[];
extern const char kText_18d6190[];
extern const char kText_18d61a8[];
extern const char kText_18d61b8[];
extern const char kText_18d61e0[];
extern const char kText_18d6200[];
extern const char kText_18d6228[];
extern const char kText_18d6248[];
extern const char kText_18d6260[];
extern const char kText_18d6268[];
extern const char kText_18d6280[];
extern const char kText_18d6290[];
extern const char kText_18d62a8[];

// Writes a short text about this location.
void PackageLocation::GetDescription(BSString& a_description, TESForm* a_parent)
{
    switch (locType) {
    case kNearReference: {
        ObjectRefHandlePtr target(GetLocRefHandle());
        TESObjectCELL*     cell = target ? target->parentCell : nullptr;
        const char*        targetName = kText_18c5708;
        const char*        cellName = cell ? cell->GetFormEditorID() : kText_18c5708;
        if (target) {
            targetName = target->GetFormEditorID();
        }
        a_description.Function127190(kText_18d6190, targetName, cellName, GetRadius());
    } break;
    case kInCell: {
        // NOTE: original asks for the cell for the test and again for its use.
        const char* cellName = GetCell() ? GetCell()->GetFormEditorID() : kText_18c5708;
        a_description.Function127190(kText_18d61a8, cellName);
    } break;
    case kNearPackageStartLocation:
        a_description.Function127190(kText_18d61b8, GetRadius());
        break;
    case kNearEditorLocation:
        a_description.Function127190(kText_18d61e0, GetRadius());
        break;
    case kNearLinkedReference:
        a_description.Function127190(kText_18d6200, GetRadius());
        break;
    case kAtPackagelocation:
        a_description.Function127190(kText_18d6228, GetRadius());
        break;
    case kAlias_Reference:
    case kAlias_Location: {
        const char* aliasName = kText_18d6248;
        if (a_parent && a_parent->GetFormType() == FormType::Package) {
            TESQuest* quest = static_cast<TESPackage*>(a_parent)->ownerQuest;
            if (quest) {
                BGSBaseAlias* alias = quest->GetAlias(aliasID);
                aliasName = alias ? alias->aliasName : kText_18d6260;
            }
        }
        a_description.Function127190(kText_18d6268, aliasName, GetRadius());
    } break;
    case kTarget:
        a_description.Set(g_packageTargetNames[targetIndex], 0);
        // BUG: original has no break here; the next case overwrites the value
    case kTargetLocation: {
        const char* targetName = kText_18d6280;
        if (a_parent && a_parent->GetFormType() == FormType::Package) {
            TESCustomPackageData* custom = static_cast<TESCustomPackageData*>(static_cast<TESPackage*>(a_parent)->GetCustomPackageData());
            if (custom) {
                const char* name = custom->GetName(custom->data.GetByUID(packageDataID));
                targetName = name ? name : kText_18d6260;
            }
        }
        a_description.Function127190(kText_18d6290, targetName, GetRadius());
    } break;
    case kNearSelf:
        a_description.Function127190(kText_18d62a8, GetRadius());
        break;
    }
}
