// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xc6eca0 (reconstruction/bshavok/XmlIntArrayReader_c6eca0.cpp), the same loop with other element functions.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6f280 XmlRealArrayReader_c6f280::ReadRealArray
// CI hash: 0xc6f280 ?ReadRealArray@XmlRealArrayReader_c6f280@@QEAAHPEAXPEAUArrayView_c6f280@@@Z
// Adapted bodies: XmlRealArrayReader_c6f280::ReadRealArray, from XmlIntArrayReader_c6eca0::ReadIntArray in reconstruction/bshavok/XmlIntArrayReader_c6eca0.cpp
#include "XmlRealArrayReader_c6f280.h"

// Fills the array with numbers from the stream: each one stands in an element of its own or in plain text. Gives 0 on success.
std::int32_t XmlRealArrayReader_c6f280::ReadRealArray(void* a_ctx, ArrayView_c6f280* a_array)
{
    const std::int32_t count = a_array->GetCount();
    for (std::int32_t i = 0; i < count; ++i) {
        SkipWhiteSpace();
        if (tokenTypeB0 == kTokenStartElement) {
            float              value;
            const std::int32_t error = ParseElement(a_ctx, &value);
            if (error != 0) {
                return error;
            }
            a_array->GetElem(i).SetReal(value);
        } else if (tokenTypeB0 == kTokenText) {
            float              value;
            const std::int32_t error = GetLexeme().ParseReal(&value);
            if (error != 0) {
                return error;
            }
            a_array->GetElem(i).SetReal(value);
            Advance();
        } else {
            return 1;
        }
    }
    return 0;
}
