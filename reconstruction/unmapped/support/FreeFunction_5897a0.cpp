// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5897a0 Function5897a0
// Adapted bodies: none
#include "FreeFunction_5897a0.h"

// Loads an Obj_5897a0 from a_self->str20 and returns true if any loaded entry matches a string in a_list case-insensitively.
bool Function5897a0(const Self_5897a0* a_self, const List_5897a0* a_list)
{
    Obj_5897a0 obj(Str_5897a0(a_self->str20.CStr()));
    if (obj.Load()) {
        for (std::uint32_t i = 0; i < a_list->size10; ++i) {
            const char* const target = a_list->data00[i].CStr();
            for (auto it = obj.entries128.begin(); it != obj.entries128.end(); ++it) {
                if (_stricmp(it->c_str(), target) == 0) {
                    return true;
                }
            }
        }
    }
    return false;
}
