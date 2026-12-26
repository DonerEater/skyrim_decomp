// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1326830 Function1326830
// Adapted bodies: none
// Function1326830, InlineStr_1326830, StringSlot_1326830, Dest_1326830, Source_1326830, SetString_1326830: GUESS(low) STANDIN
#include "FreeFunction_1326830.h"

// Initializes dest fields to defaults, then populates ids, mapped kind, and two string slots from src.
void Function1326830(Dest_1326830* dest, const Source_1326830* src) {
    dest->field00 = 0;
    dest->field08 = 0;
    dest->kind10 = 3;
    SetString_1326830(&dest->str18, "", 0);
    SetString_1326830(&dest->str28, "", 0);

    dest->field00 = src->field00;
    dest->field08 = src->field10;

    switch (src->mode2E0) {
        case 0:
            dest->kind10 = 0;
            break;
        case 1:
            dest->kind10 = 1;
            break;
        case 2:
            dest->kind10 = 2;
            break;
        default:
            dest->kind10 = 3;
            break;
    }

    SetString_1326830(&dest->str18, src->str130.Get(), 0);
    SetString_1326830(&dest->str28, src->str188.Get(), 0);
}
