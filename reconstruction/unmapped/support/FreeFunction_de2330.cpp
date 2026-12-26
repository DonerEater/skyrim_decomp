// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xde2330 Functionde2330
// Adapted bodies: none
#include "FreeFunction_de2330.h"

#include <cstring>

// Reads one of the three named blur-filter properties into a_value, or delegates to the base object lookup.
bool Functionde2330(FilterObj_de2330* a_self, Env_de2330* a_env, const String_de2330* a_name, Value_de2330* a_value)
{
    const char* const text = a_name->node->text;
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "blurX") == 0) {
        a_value->SetFloat(a_self->blurX);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "blurY") == 0) {
        a_value->SetFloat(a_self->blurY);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "quality") == 0) {
        a_value->SetInt(a_self->quality);
        return true;
    }
    return BaseGetMember_d12890(a_self, a_env, a_name, a_value);
}
