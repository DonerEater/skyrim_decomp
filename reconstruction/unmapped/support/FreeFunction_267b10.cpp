// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x267b10 Function267b10
// Adapted bodies: none
#include "FreeFunction_267b10.h"

// Evaluates eligibility checks for a_obj against a_self and g_ref_267b10, setting *a_outFlag true when matched via g_ref_267b10.
bool Function267b10(Self_267b10* a_self, Obj_267b10* a_obj, Ctx_267b10* a_ctx, bool* a_outFlag)
{
    // NOTE: original function does not check a_self or a_outFlag for null.
    std::uint32_t outVal = 0u;
    *a_outFlag = false;
    if (a_obj == nullptr) {
        return false;
    }
    if (CheckA_267b10(a_self, a_obj, false, true)) {
        return true;
    }
    if ((a_self->flags10 & 1u) == 0u) {
        return true;
    }
    if (a_self->ref08 != nullptr && CheckB_267b10(a_obj, a_self->ref08, 0u, 1u, 0u, &outVal)) {
        return true;
    }
    if (GetMode_267b10(a_self, a_ctx) == 5) {
        return false;
    }
    if (!CheckB_267b10(a_obj, g_ref_267b10, 0u, 1u, 0u, &outVal)) {
        return false;
    }
    *a_outFlag = true;
    return true;
}
