// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12b1dc0 Function12b1dc0
#include "FreeFunction_12b1dc0.h"

// Logs an error record with its category name, message, result kind and result text.
void Function12b1dc0(const ErrorRecord_12b1dc0* a_error)
{
    const std::uint32_t kind = FindResultKind_12b4840(a_error->result);
    const char* const   message = a_error->message;
    const char* const   category = GetCategoryName_12b1dc0(a_error->category);
    LogError_12b1d30(g_errorFormat_1ad8de8, category, message, GetKindName_12b4f70(kind), GetResultText_1326980(a_error->result));
}
