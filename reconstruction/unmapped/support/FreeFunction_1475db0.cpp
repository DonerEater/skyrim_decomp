// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1475db0 Function1475db0
// CI hash: 0x1475db0 ?Function1475db0@@YAHPEAX00@Z
// Adapted bodies: none; a twin of the accepted 0x1475e40 (unmapped/support/FreeFunction_1475e40.cpp), here with a signed value.
#include "FreeFunction_1475db0.h"

namespace
{
// Returns the value of a boolean or of a signed decimal number; any other token counts as a number, an absent one as zero.
inline int GetValue(const Token_1475e40& a_token)
{
    int value = 0;
    if (a_token.kind == 0 || a_token.kind == 6) {
        return value;
    }
    if (a_token.kind == 5) {
        return *a_token.text == 't';
    }

    const char* cursor = a_token.text;
    const bool  negative = *cursor == '-';
    if (negative) {
        ++cursor;
    }
    while (*cursor >= '0' && *cursor <= '9') {
        value = value * 10 + *cursor - '0';
        ++cursor;
    }
    return negative ? -value : value;
}
}

// Reads a boolean or a signed decimal number; an absent one gives zero.
int Function1475db0(void* a_source, void* a_key, void* a_context)
{
    Token_1475e40 token;
    token.text = nullptr;
    ReadToken_1475e40(a_source, a_key, &token, a_context, nullptr);
    return GetValue(token);
}
