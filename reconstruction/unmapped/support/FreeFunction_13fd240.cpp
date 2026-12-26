// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fd240 ConvertBundle_13fd240
// CI hash: 0x13fd240 ?ConvertBundle_13fd240@@YAXPEAXPEAVBundle_13fd240@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13fd240.h"

// Reads the common part, then the pictures and videos that there are, and stops at the first error.
void ConvertBundle_13fd240(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    BundleLayout_13fd240* value = reinterpret_cast<BundleLayout_13fd240*>(a_value);
    JsonReader reader = { Text_1b0fd28, a_json, a_state, a_message };
    a_state->code = 0;
    ConvertBundleBase_13fd330(a_json, a_value, a_state, a_message);
    if (a_state->code != 0) {
        return;
    }
    void* cover;
    if (FindJson_13e6bd0(a_json, Text_1b0f858, &cover) == 0) {
        ConvertMediaItem_1400a60(cover, &value->coverImage, a_state, a_message);
    }
    if (a_state->code != 0) {
        return;
    }
    ReadMediaItems_13e8e70(&reader, Text_1b0f868, &ConvertMediaItem_1400a60, &value->screenshotImages, true, true);
    if (a_state->code != 0) {
        return;
    }
    ReadVideos_13e9160(&reader, Text_1b0f87c, &ConvertVideoLinkItem_1401fe0, &value->videos, true, true);
}
