// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6c910 Functiond6c910
// Adapted bodies: none
#include "FreeFunction_d6c910.h"

// Formats each element of the array into the destination string buffer separated by a_sep.
void Functiond6c910(
    Array_d6c910*     a_self,
    void*             a_env,
    StringBuf_d6c910* a_dst,
    const char*       a_sep)
{
    a_dst->Clear();

    Value_d6c910 emptyVal;
    for (std::uint32_t i = 0; i < a_self->size78; ++i) {
        if (i != 0) {
            a_dst->Append(a_sep, static_cast<std::size_t>(-1));
        }

        Value_d6c910* const elem = a_self->elements70[i];
        if (elem) {
            const StrPtr_d6c910 text = elem->ToString(a_env, -1, false);
            a_dst->Append(text.node->str, static_cast<std::size_t>(-1));
        } else {
            const StrPtr_d6c910 text = emptyVal.ToString(a_env, -1, false);
            a_dst->Append(text.node->str, static_cast<std::size_t>(-1));
        }
    }
}
