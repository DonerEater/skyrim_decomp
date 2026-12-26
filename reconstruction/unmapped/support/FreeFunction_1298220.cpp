// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1298220 Function1298220
// Adapted bodies: none
// Function1298220, StringSlot_1298220, SubObject_1298220, Record_1298220, CopyBase_1298220, SetString_1298220, CopySub_1298220: GUESS(low) STANDIN
#include "FreeFunction_1298220.h"

// Copy-assigns all base, string, scalar, sub-object, and flag fields from src into dst and returns dst.
Record_1298220* Function1298220(Record_1298220* dst, const Record_1298220* src) {
    if (dst != src) {
        CopyBase_1298220(dst, src);
        SetString_1298220(&dst->str28, (src->str28.text != nullptr) ? src->str28.text : "", 0);
        SetString_1298220(&dst->str38, (src->str38.text != nullptr) ? src->str38.text : "", 0);
        SetString_1298220(&dst->str50, (src->str50.text != nullptr) ? src->str50.text : "", 0);
        SetString_1298220(&dst->str60, (src->str60.text != nullptr) ? src->str60.text : "", 0);
        dst->field70 = src->field70;
        dst->field78 = src->field78;
        CopySub_1298220(&src->sub80, &dst->sub80);
        SetString_1298220(&dst->str98, (src->str98.text != nullptr) ? src->str98.text : "", 0);
        dst->flag48 = src->flag48;
    }
    return dst;
}
