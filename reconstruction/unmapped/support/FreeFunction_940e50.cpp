// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x940e50 Function940e50
// Adapted bodies: none
#include "FreeFunction_940e50.h"

// For entries of form type 0x34 with positive level, writes the looked-up label string to target.
void Function940e50(Entry_940e50* entry, Value_940e50* target)
{
    if (entry->form00->formType1A == 0x34u && entry->GetLevel() > 0)
    {
        Value_940e50 val;
        const char* name = LookupName_940e50(entry->GetLevel());
        val.SetString(name);
        target->SetMember(g_memberName_940e50, val);
    }
}
