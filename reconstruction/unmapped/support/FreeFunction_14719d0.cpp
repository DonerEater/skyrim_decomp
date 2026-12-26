// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14719d0 ConvertLanguage_14719d0
// CI hash: 0x14719d0 ?ConvertLanguage_14719d0@@YAXPEAXPEAHPEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
#include "FreeFunction_14719d0.h"

#include "FreeFunction_1407490.h"

// Reads the language, which is written as a text. The value itself has to be the text: the path below it is empty.
void ConvertLanguage_14719d0(void* a_json, std::int32_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonText text;
    if (FindText_13e71d0(a_json, g_emptyText1b58020, &text) == 0) {
        *a_value = ParseLanguage_1301ba0(ServiceText<6>(text.data, text.length).Get());
    } else {
        a_state->code = kMalformedError;
        SetText(*reinterpret_cast<FixedText<0x200>*>(a_message), Text_1b1e358);
        LogError(Text_1b1e390);
    }
}
