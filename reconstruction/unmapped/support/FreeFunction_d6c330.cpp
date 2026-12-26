// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6c330 Functiond6c330
#include "FreeFunction_d6c330.h"

namespace
{
    // Compares a_name against the built-in length string, matching case only for version > 6.
    inline bool MatchesLengthName_d6c330(Env_d6c330* a_env, const String_d6c330* a_name)
    {
        Context_d6c330* const ctx = a_env->ctx00;
        if (a_env->version08 > 6) {
            return ctx->lengthStr4F0.node00 == a_name->node00;
        }
        if (a_name->node00->lower08 == nullptr) {
            ResolveLower_d6c330(a_name->node00);
        }
        return ctx->lengthStr4F0.node00->lower08 == a_name->node00->lower08;
    }
}

// Looks up an array element by decimal index or the array length property, falling back to base member lookup.
bool Functiond6c330(ArrayObj_d6c330* a_self, Env_d6c330* a_env, const String_d6c330* a_name, Value_d6c330* a_out)
{
    const char* const str = a_name->node00->data00;
    const char*       p = str;
    while (*p != 0 && *p >= '0' && *p <= '9') {
        ++p;
    }

    if (*p == 0) {
        const int idx = ParseInt_d6c330(str);
        if (idx >= 0) {
            if (idx < static_cast<int>(a_self->size58) && a_self->data50[idx] != nullptr) {
                CopyValue_d6c330(a_out, a_self->data50[idx]);
                return true;
            }
            DropValue_d6c330(a_out);
            a_out->type00 = 0;
            return true;
        }
    }

    if (MatchesLengthName_d6c330(a_env, a_name) && (a_self->flag74 == 0 || a_self->size58 != 0)) {
        const std::uint64_t len = a_self->size58;
        if (a_out->type00 >= 5) {
            DropValue_d6c330(a_out);
        }
        a_out->type00 = 4;
        a_out->intVal08 = static_cast<std::int32_t>(len);
        a_self->flag74 = 0;
        return true;
    }

    return BaseGetMember_d6c330(a_self, a_env, a_name, a_out);
}
