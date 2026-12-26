// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_6384a0.h
// SPDX-License-Identifier: CC0-1.0
// 0x6384a0 Function6384a0
// Adapted bodies: none
#include "FreeFunction_6384a0.h"

// Serializes the form's animation data into a save buffer and appends it to the save list, or logs an error if absent.
void Function6384a0(SaveList6384a0* a_list, Form6384a0* a_form)
{
    AnimData6384a0* const animData = a_form->GetAnimData();
    if (animData) {
        SaveFormBuffer6384a0 buffer;
        const std::uint32_t  formType = a_form->formType;
        const std::uint32_t  formId = a_form->formId;
        buffer.Init(formId, 4, formType, g_saveLoadManager_6384a0->GetSaveFlag());
        buffer.form = a_form;
        animData->SaveToBuffer(&buffer);
        a_list->AppendBuffer(&buffer);
    } else {
        const std::uint32_t formId = a_form->formId;
        LogSaveError_6384a0(g_missingAnimLogFormat_6384a0, a_form->GetFormName(), formId);
    }
}
