// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6ebf0 XmlReader_c6ebf0::ReadNamedValue
// Adapted bodies: none
#include "XmlReader_c6ebf0.h"

// Reads a named XML element's text lexeme and parses it into the output slot.
std::int32_t XmlReader_c6ebf0::ReadNamedValue(const char* a_name, void* a_outValue)
{
    if (tokenType == 1 && (GetBlockName() == a_name).value != 0) {
        EnterBlock();
        Advance();
        if (SkipWhiteSpace() == 4) {
            const std::int32_t status = GetLexeme().ParseValue(a_outValue);
            if (status != 0) {
                return status;
            }
            Advance();
            return ExitBlock();
        }
    }
    return 1;
}
