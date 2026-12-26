// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b8e80 Function3b8e80
// Adapted bodies: none
#include "FreeFunction_3b8e80.h"

/// Resolve a reference's display name by form type and look up the matching entry in the owner's table.
void* Function3b8e80(Owner_3b8e80* self, Ref_3b8e80* ref)
{
    FixedStr_3b8e80 name;
    Form_3b8e80* base = ref->baseForm40;
    void* ctx = ref->GetContext();

    switch (base->formType1A) {
    case 0x2B:
        GetNpcName_3b8e80(base, &name);
        break;
    case 0x4E:
        name.CopyFrom(base->name48);
        break;
    default:
        ResolveName_3b8e80(GetFormInfo_3b8e80(base), ctx, &name);
        break;
    }

    FixedStrCI_3b8e80 key(name);
    void* result = nullptr;
    if (key.data && *key.data) {
        LookupEntry_3b8e80(&self->table08, &key, &result);
        return result;
    }
    return nullptr;
}
