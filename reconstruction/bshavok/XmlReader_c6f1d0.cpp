// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6f1d0 XmlReader_c6f1d0::ReadValue
// Adapted bodies: none
#include "XmlReader_c6f1d0.h"

// Reads and decodes the body of a named XML block into the output value.
std::int32_t XmlReader_c6f1d0::ReadValue(const char* a_name, void* a_out)
{
    if (tokenType == 1 && GetBlockName().Equal(a_name).value) {
        PrepareBlock();
        Advance();
        if (SkipWhiteSpace() == 4) {
            const std::int32_t res = Decode_c6f1d0(GetLexeme(), a_out);
            if (res != 0) {
                return res;
            }
            Advance();
            return FinishBlock();
        }
    }
    return 1;
}
