// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc5a290 StreamTokenizer_c5a290::ReadToken
// Adapted bodies: none
#include "StreamTokenizer_c5a290.h"

// Reads the next whitespace-delimited token from the stream into a_out.
StreamTokenizer_c5a290* StreamTokenizer_c5a290::ReadToken(StringBuf_c5a290* a_out)
{
    ClearStringBuf_c5a290(a_out);
    CharArray_c5a290* const chars = GetStringArray_c5a290(a_out);
    SkipWhitespace_c5a290(reader);
    reader->SetMark(1);
    for (std::int32_t ch = ReadByte_c5a290(reader); ch != -1; ch = ReadByte_c5a290(reader)) {
        if (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n') {
            break;
        }
        chars->PushBack(static_cast<char>(ch));
        reader->SetMark(1);
    }
    reader->RewindToMark();
    chars->PushBack(0);
    return this;
}
