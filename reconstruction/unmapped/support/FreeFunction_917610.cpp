// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9174d0 Function9174d0
// CI hash: 0x9174d0 ?Function9174d0@@YAXPEAUMenu_917610@@PEAX@Z
// 0x917610 Function917610
#include "FreeFunction_917610.h"

// Updates the menu's item card from an inventory entry (or clears its type property), removes an optional member, notifies via slot 7, and assigns the card onto root80.
void Function9174d0(Menu_917610* a_self, void* a_entry)
{
    if (!a_self->root80.IsObject()) {
        return;
    }

    if (a_entry != nullptr) {
        a_self->card28->SetEntry(a_entry, false);
    } else {
        GFxValue_917610 emptyVal(0.0);
        a_self->card28->obj00.SetMember(g_strA_917610, emptyVal);
    }

    if (a_self->flagF8 == 0 && a_self->card28->obj00.HasMember(g_strB_917610)) {
        a_self->card28->obj00.DeleteMember(g_strB_917610);
    }

    a_self->OnCardUpdated(a_self->card28);
    a_self->root80.SetMember(g_strC_917610, a_self->card28->obj00);
}

// Updates the menu's item card from a_item (or clears its type property), removes an optional member, notifies via slot 7, and assigns the card onto root80.
void Function917610(Menu_917610* a_self, void* a_item)
{
    if (!a_self->root80.IsObject()) {
        return;
    }

    if (a_item != nullptr) {
        a_self->card28->SetForm(a_item);
    } else {
        GFxValue_917610 emptyVal(0.0);
        a_self->card28->obj00.SetMember(g_strA_917610, emptyVal);
    }

    if (a_self->flagF8 == 0 && a_self->card28->obj00.HasMember(g_strB_917610)) {
        a_self->card28->obj00.DeleteMember(g_strB_917610);
    }

    a_self->OnCardUpdated(a_self->card28);
    a_self->root80.SetMember(g_strC_917610, a_self->card28->obj00);
}
