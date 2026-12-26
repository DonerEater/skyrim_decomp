// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1454d20 ConvertGetBundlePreview_1454d20
// CI hash: 0x1454d20 ?ConvertGetBundlePreview_1454d20@@YAXPEAXPEAVBundlePreview_1453fd0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1454d20.h"

// Passes the answer on. When there is no answer, it records and logs an error.
void ConvertGetBundlePreview_1454d20(void* a_json, BundlePreview_1453fd0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader reader = { Text_1b1a300, a_json, a_state, a_message };
    a_state->code = 0;
    void* preview;
    if (FindJson_13e6bd0(reader.doc, g_emptyText1b58020, &preview) == 0) {
        ConvertBundlePreview_1453fd0(preview, a_value, a_state, a_message);
        return;
    }
    ReportMissing(reader.errState, reader.errBuf, reader.name, g_emptyText1b58020);
}
