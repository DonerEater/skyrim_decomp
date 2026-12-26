// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1daec0 BGSOverridePackCollection::ValidPackListForQuestFilter
// Adapted bodies: BGSOverridePackCollection::ValidPackListForQuestFilter follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188 (CC0-1.0); this game leaves the walk by moving to the end of the list
#include "BGSOverridePackCollection_1daec0.h"

// Whether a form may be the package list of a quest: every entry of the list is a package that has no owner quest or is owned by
// the given one. No form at all is fine, another kind of form is not.
bool BGSOverridePackCollection::ValidPackListForQuestFilter(TESForm* apForm, TESQuest* a_quest)
{
    if (apForm) {
        if (apForm->formType == FormType::FormList) {
            BGSListForm*               list = static_cast<BGSListForm*>(apForm);
            bool                       valid = true;
            BSTArrayIterator<TESForm*> it = begin(list->forms);
            while (it != end(list->forms)) {
                TESForm* form = *it;
                if (form && form->formType == FormType::Package) {
                    TESPackage* package = static_cast<TESPackage*>(form);
                    if (package->ownerQuest) {
                        if (package->IsInitialized() && package->ownerQuest->formID != a_quest->formID) {
                            valid = false;
                        } else if (!package->IsInitialized()) {
                            // Before a package is set up, only the saved number of its quest is there to compare.
                            std::uint32_t questID = package->iOwnerQuestID;
                            TESForm::AddCompileIndex(questID, package->GetFile(kLastFile));
                            if (questID != a_quest->formID) {
                                valid = false;
                            }
                        }
                    }
                } else {
                    valid = false;
                }
                // NOTE: original: an entry that does not fit ends the walk by moving to the end, as the merged TESObjectCELL::IsOnLockList2be800 does
                // with a form list too.
                if (valid) {
                    ++it;
                } else {
                    it = end(list->forms);
                }
            }
            return valid;
        }
        return false;
    }
    return true;
}
