// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xd73ab0 Functiond73ab0
#include "FreeFunction_d73ab0.h"

// Resolves the first part of a colon-separated path, hands the rest to the element found, and attaches it.
void Functiond73ab0(Binding_d73ab0* a_binding, const StringView_d73ab0& a_path)
{
    Element_d73ab0*   element = nullptr;
    StringView_d73ab0 rest;
    StringView_d73ab0 name = a_path.GetNextToken(':');
    Owner_d73ab0*     owner = a_binding->owner;
    if (owner->resolver) {
        LookupRequest_d73ab0 request = { owner, &name, &a_binding->context };
        element = owner->resolver->Resolve(request);
    }
    rest = StringView_d73ab0(a_path).TrimLeft(name.size + 1);
    if (element) {
        if (rest.size) {
            element->SetPath(rest);
        }
        a_binding->owner->Attach(a_binding, element, true);
    }
}
