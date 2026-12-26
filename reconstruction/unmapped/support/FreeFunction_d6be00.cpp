// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd6be00 Derived_d6be00::Functiond6be00
// Adapted bodies: none
#include "FreeFunction_d6be00.h"

// Handles numeric-index keys directly on Derived_d6be00 and delegates non-numeric keys to Base1_d6be00.
bool Derived_d6be00::Functiond6be00(void* a_env, const StringRef_d6be00* a_key)
{
    if (a_key->node->len18 > 0 && IsDigit_d6be00(a_key->node->str00[0])) {
        const char* const str = a_key->node->str00;
        const char*       p = str;
        while (*p && *p >= '0' && *p <= '9') {
            ++p;
        }
        if (*p != '\0') {
            return false;
        }
        const int idx = ParseInt_d6be00(str);
        if (idx < 0) {
            return false;
        }
        Value_d6be00 val;
        SetElement(idx, &val);
        return true;
    }

    return Base1_d6be00::Functiond6be00(a_env, a_key);
}
