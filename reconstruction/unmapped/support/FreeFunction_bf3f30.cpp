// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbf3f30 Functionbf3f30
// Adapted bodies: none
// Functionbf3f30, Item_bf3f30, Data_bf3f30, Owner_bf3f30, count_30, data_40, Process_bf4fb0: GUESS(low) STANDIN
#include "FreeFunction_bf3f30.h"

// Invokes Process_bf4fb0 for each index from 0 up to data_40->count_30.
void Functionbf3f30(Owner_bf3f30* a_owner, float a_value, Item_bf3f30* a_out)
{
    const std::int32_t count = a_owner->data_40->count_30;
    for (std::int32_t i = 0; i < count; ++i) {
        Process_bf4fb0(a_owner, i, a_value, &a_out[i]);
    }
}
