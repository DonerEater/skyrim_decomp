// Source exposure: mixed (the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14013a0 Function14013a0
// Adapted bodies: none.
#include "FreeFunction_14013a0.h"

// Reads a JSON array of per-platform objects and parses each entry into the matching slot of a_out.
void Function14013a0(
    const char*                         a_key,
    void*                               a_doc,
    std::array<Entry14013a0, 12>*       a_out,
    JsonFieldExtractors1JsonErrorState* a_errorState,
    JsonFieldExtractors1JsonErrorBuf*   a_errorBuf)
{
    Items14013a0 items;
    if (JsonReadArray13f1f30(a_doc, a_key, &items) != 0) {
        return;
    }
    for (void* item : items) {
        JsonReader13ecab0 platformReader(Text_1b0fa40, item, a_errorState, a_errorBuf);
        JsonReader13ecab0 entryReader(Text_1b0fa40, item, a_errorState, a_errorBuf);
        std::uint64_t     platform;
        if (Function13ecab0(&platformReader, Text_1aed5a8, &ParsePlatform1400120, &platform, false)) {
            if (platform != 0) {
                if (!ReadEntry13ec400(&entryReader, Text_1b0f888, &ConvertEntry14011b0, &a_out->at(platform), false, false)) {
                    break;
                }
            }
        }
    }
}
