// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6383c0 Function6383c0

#include "FreeFunction_6383c0.h"

// Saves a_form through its save object into a SaveBuf_6383c0 and writes it via a_self, or logs the form name and ID if no save object is returned.
void Function6383c0(Mgr_6383c0* a_self, Form_6383c0* a_form)
{
    // NOTE: original function does not check a_self, a_form, a_form->vtable00, or g_saveMgr_6383c0 for null.
    SaveObj_6383c0* const saveObj = a_form->vtable00->getSaveObj160(a_form);
    if (saveObj != nullptr) {
        SaveBuf_6383c0      buf;
        const std::uint32_t formType = a_form->type1A;
        const std::uint32_t formId = a_form->formId14;
        buf.Init_6397e0(formId, 4u, formType, g_saveMgr_6383c0->GetFlag_623460());
        buf.form28 = a_form;
        saveObj->Save_2fc3e0(&buf);
        a_self->Write_638800(&buf);
    } else {
        const std::uint32_t formId = a_form->formId14;
        Log_614100(g_fmt_6383c0, a_form->vtable00->getName190(a_form), formId);
    }
}
