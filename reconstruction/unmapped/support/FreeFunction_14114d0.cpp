// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14114d0 ConvertEntryImageFile_14114d0
// CI hash: 0x14114d0 ?ConvertEntryImageFile_14114d0@@YA_NPEAXPEAVEntryImageFile_14114d0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_14114d0.h"

// Reads the fields one after another and stops at the first that cannot be read.
bool ConvertEntryImageFile_14114d0(void* a_json, EntryImageFile_14114d0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b10e00, a_json, a_state, a_message };
    JsonReader objects = { Text_1b10e00, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b10e00, a_json, a_state, a_message };
    return JsonFieldExtractors1::Wrap13ef5a0(&texts, Text_1a37624, &a_value->url, false, false) &&
        JsonFieldExtractors1::Wrap13ee180(&texts, Text_1a2ed28, &a_value->contentType, false, false) &&
        JsonFieldExtractors1::Wrap140dca0(&texts, Text_1b10db0, &a_value->fileName, false, false) &&
        ReadObject_140d600(&objects, Text_1b10e18, &ConvertEntryImageFileDetails_14115e0, a_value) &&
        ReadUnsigned_14488d0(&numbers, Text_1b10e28, &a_value->size, false);
}
