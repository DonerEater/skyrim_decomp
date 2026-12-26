// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9e690 Functiond9e690
// Adapted bodies: none
#include "FreeFunction_d9e690.h"

// Synchronizes the bound ActionScript variable of a text field with its current document text.
void Functiond9e690(TextField_d9e690* a_self)
{
    if (a_self->varName138.node->size18 != 0)
    {
        Parent_d9e690* parent = a_self->GetParent();
        if (parent != nullptr)
        {
            a_self->val140.SetString(parent->envF0->strMgr4F8->CreateString(a_self->docView118->GetText()));
            parent->SetMember(a_self->varName138, a_self->val140, 0, true);
        }
    }
}
