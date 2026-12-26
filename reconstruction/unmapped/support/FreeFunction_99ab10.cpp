// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x99ab10 Function99ab10
// Adapted bodies: none
#include "FreeFunction_99ab10.h"

// Creates a script object with text and value members and appends it to an array.
void Function99ab10(Value_99ab10* a_array, const char* a_text, const Value_99ab10* a_value, MovieView_99ab10* a_view)
{
    if (!a_view || !a_array->IsArray()) {
        return;
    }

    Value_99ab10 entry;
    a_view->CreateObject(&entry);
    entry.SetMember(g_memberNameA_1853d1c, Value_99ab10(a_text));
    entry.SetMember(g_memberNameB_18453e0, *a_value);
    a_array->PushBack(entry);
}
