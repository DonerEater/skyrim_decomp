// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x633120 SavedFormData::GetFormName
// CI hash: 0x633120 ?GetFormName@SavedFormData@@QEBAXPEADI@Z
#include "SavedFormData_633120.h"

#include <cstring>

// Writes a name for the form: its own, else its editor name, else the editor name of the quest of a topic info.
void SavedFormData::GetFormName(char* a_buffer, std::uint32_t a_size) const
{
    const std::size_t size = a_size;
    if (!form) {
        strcpy_s(a_buffer, size, "UNLOADED");
        return;
    }

    const TESObjectREFR* const reference = form->AsReference2();
    strcpy_s(a_buffer, size, reference ? reference->GetReferenceName() : GetFormName_1e8460(form));
    if (strlen(a_buffer) == 0) {
        strcpy_s(a_buffer, size, form->GetFormEditorID());
    }
    if (strlen(a_buffer) == 0 && form->formType == TESTopicInfo::kFormType) {
        strcpy_s(a_buffer, size, static_cast<const TESTopicInfo*>(form)->parentTopic->ownerQuest->GetFormEditorID());
    }
    if (unloaded) {
        char name[260] = "UNLOADED - ";
        strcat_s(name, sizeof(name), a_buffer);
        strcpy_s(a_buffer, size, name);
    }
}
