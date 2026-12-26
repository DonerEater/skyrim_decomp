// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb3510 StringObj_db3510::GetMember_db3510
// Adapted bodies: none
#include "FreeFunction_db3510.h"

// Resolves builtin property lookups and string length fallback on an ActionScript string object.
bool StringObj_db3510::GetMember_db3510(Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val)
{
    const bool isFirst = a_ctx->MatchesBuiltin<GlobalContext_db3510::kBuiltin290>(a_name);
    if (isFirst || a_ctx->MatchesBuiltin<GlobalContext_db3510::kBuiltin288>(a_name)) {
        return member70.HandleBuiltin_d12b80(this, a_ctx, a_name, a_val, isFirst);
    }
    const bool isLength = a_ctx->MatchesBuiltin<GlobalContext_db3510::kBuiltin4F0>(a_name);
    const std::uint8_t found = GetMemberBase_d12990(a_ctx, a_name, a_val);
    if (isLength) {
        if (found == 0u || a_val->type00 == 10u) {
            const std::int32_t length = str68.GetLength_d0a470();
            a_val->SetInt(length);
        }
        return true;
    }
    return found != 0u;
}
