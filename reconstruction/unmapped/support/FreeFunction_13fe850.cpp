// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fe850 ConvertContent_13fe850
// CI hash: 0x13fe850 ?ConvertContent_13fe850@@YAXPEAXPEAVContent_13fe850@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13fe850.h"

// Reads the common part, then the pictures, videos, files and release notes, and stops at the first error.
void ConvertContent_13fe850(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ContentLayout_13fe850* value = reinterpret_cast<ContentLayout_13fe850*>(a_value);
    JsonReader reader = { Text_1b0f848, a_json, a_state, a_message };
    a_state->code = 0;
    ConvertContentBase_13fe9a0(a_json, a_value, a_state, a_message);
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
    if (a_state->code != 0) {
        return;
    }
    ReadDownloads_13eb5c0(&reader, Text_184c658, &Function13ff370, &value->downloads, true, false);
    if (a_state->code != 0) {
        return;
    }
    ConvertReleaseNotesPerHardware_14013a0(Text_1b0f888, a_json, &value->releaseNotes, a_state, a_message);
}
