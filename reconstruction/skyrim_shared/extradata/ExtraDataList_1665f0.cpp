// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's GetDroppedWeapon (:5239); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x1665f0 ExtraDataList::GetDroppedWeapon
// 0x1667d0 ExtraDataList::GetDroppedShieldTorchStaff
// CI hash: 0x1665f0 ?GetDroppedWeapon@ExtraDataList@@QEBAXAEAV?$NiPointer@VTESObjectREFR@@@@@Z
// CI hash: 0x1667d0 ?GetDroppedShieldTorchStaff@ExtraDataList@@QEBAXAEAV?$NiPointer@VTESObjectREFR@@@@@Z
#include "ExtraDataList_1665f0.h"

// Finds the first dropped weapon that is playable and not a staff. Handles that name nothing are dropped from the
// list on the way.
// NOTE: the list is changed without the write lock.
void ExtraDataList::GetDroppedWeapon(ObjectRefPtr& a_out) const
{
    ObjectRefPtr found;
    if (ExtraDroppedItemList* record = Find<ExtraDroppedItemList>()) {
        BSSimpleList<ObjectRefHandle>* node = &record->droppedItemList;
        while (!found && node && !node->IsEmpty()) {
            ObjectRefHandlePtr item(node->m_item);
            if (item) {
                const TESForm* base = item->objectReference;
                if (base && base->formType == FormType::kWeapon) {
                    const TESObjectWEAP* weapon = static_cast<const TESObjectWEAP*>(base);
                    if (!weapon->IsStaff() && weapon->IsPlayable()) {
                        found = item;
                    }
                }
                node = node->m_pkNext;
            } else {
                node->RemoveHead();
            }
        }
    }
    a_out = found;
}

// Finds the first dropped armor, light or staff. Handles that name nothing are dropped from the list on the way.
// NOTE: the list is changed without the write lock, and the base form is read without a null test.
void ExtraDataList::GetDroppedShieldTorchStaff(ObjectRefPtr& a_out) const
{
    ObjectRefPtr found;
    if (ExtraDroppedItemList* record = Find<ExtraDroppedItemList>()) {
        BSSimpleList<ObjectRefHandle>* node = &record->droppedItemList;
        while (!found && node && !node->IsEmpty()) {
            ObjectRefHandlePtr item(node->m_item);
            if (item) {
                const TESForm* base = item->objectReference;
                switch (base->formType) {
                case FormType::kArmor:
                case FormType::kLight:
                    found = item;
                    break;
                case FormType::kWeapon:
                    if (static_cast<const TESObjectWEAP*>(base)->IsStaff()) {
                        found = item;
                    }
                    break;
                }
                node = node->m_pkNext;
            } else {
                node->RemoveHead();
            }
        }
    }
    a_out = found;
}
