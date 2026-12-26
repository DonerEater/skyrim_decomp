// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ffb50 ConvertGetCuratedListResponse_13ffb50
// CI hash: 0x13ffb50 ?ConvertGetCuratedListResponse_13ffb50@@YAXPEAXPEAVCuratedList_13ffb50@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadCustomData: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13ffb50.h"

#include "FreeFunction_13ecab0.h"

// Copies the custom data if there is any.
inline void ReadCustomData(void* a_json, ServiceText<0x800, 2>* a_customData)
{
    ServiceText<0x3E8> text;
    if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
        a_customData->Set(text.Get());
    }
}

// Reads the fields one after another, then the lists that there are, and stops at the first error.
void ConvertGetCuratedListResponse_13ffb50(void* a_json, CuratedList_13ffb50* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader13ecab0 lists(Text_1b0f4a0, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0f4a0, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eece4, &a_value->id, false, false) ||
        !JsonFieldExtractors1::Wrap13edc60(&texts, Text_1974148, &a_value->name, false, false) ||
        !JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &a_value->description, false, false) ||
        !ReadText_13ede40(&texts, Text_1aed590, &a_value->product, false, false) ||
        !JsonFieldExtractors1::Wrap13eeae0(&texts, Text_1b0f4c0, &a_value->usedBy, false, false) ||
        !ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &a_value->hardwarePlatforms, false, false)) {
        return;
    }
    ReadCustomData(a_json, &a_value->customData);
    ReadContents_13eafb0(&lists, Text_1b0f4c8, &ConvertCuratedListContentData_13ff800, &a_value->contents, true, true);
    if (a_state->code != 0) {
        return;
    }
    ReadCollections_13ea720(&lists, Text_1b0f4d0, &ConvertCuratedListCollectionData_13ff6b0, &a_value->collections, true, true);
    if (a_state->code != 0) {
        return;
    }
    ReadBundles_13ea190(&lists, Text_1b0f4e0, &ConvertCuratedListBundleData_13ff560, &a_value->bundles, true, true);
}
