// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x56fe00 Function56fe00
// Adapted bodies: none
#include "FreeFunction_56fe00.h"

// Forwards g_ctx_56fe00, updates a_self's ref48 and three strings, resets flagFE/val158, applies g_tag_56fe00, and sets bit 0 of flags15C.
void Function56fe00(
    Self_56fe00* a_self,
    RefPtr_56fe00 a_ref,
    const Str_56fe00* a_s1,
    const Str_56fe00* a_s2,
    const Str_56fe00* a_s3)
{
    // NOTE: original function does not check a_self for null.
    Forward_56fe00(g_ctx_56fe00);
    a_self->ref48 = a_ref;
    AssignStr_56fe00(&a_self->str50, a_s1);
    AssignStr_56fe00(&a_self->str68, a_s2);
    AssignStr_56fe00(&a_self->str80, a_s3);
    a_self->flagFE = 0u;
    a_self->val158 = 0u;
    SetName_56fe00(a_self, g_tag_56fe00);
    a_self->flags15C |= 1u;
}
