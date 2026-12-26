// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6eca0 XmlIntArrayReader_c6eca0::ReadIntArray
// Adapted bodies: none
#include "XmlIntArrayReader_c6eca0.h"

// Reads integer elements from the XML stream into a_array.
std::int32_t XmlIntArrayReader_c6eca0::ReadIntArray(void* a_ctx, ArrayView_c6eca0* a_array)
{
    const std::int32_t count = a_array->GetCount();
    for (std::int32_t i = 0; i < count; ++i) {
        SkipWhiteSpace();
        if (tokenTypeB0 == 1) {
            std::int32_t       val;
            const std::int32_t err = ParseElement(a_ctx, &val);
            if (err != 0) {
                return err;
            }
            a_array->GetElem(i).SetInt(val);
        } else if (tokenTypeB0 == 4) {
            Lexeme_c6eca0 lex;
            GetLexeme(&lex);
            std::int32_t       val;
            const std::int32_t err = lex.ParseInt(&val);
            if (err != 0) {
                return err;
            }
            a_array->GetElem(i).SetInt(val);
            Advance();
        } else {
            return 1;
        }
    }
    return 0;
}
