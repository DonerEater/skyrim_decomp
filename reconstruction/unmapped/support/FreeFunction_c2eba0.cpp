// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2eba0 Callbackc2eba0
// Adapted bodies: none
#include "FreeFunction_c2eba0.h"

// All bits set, presumably "nothing stored yet".
constexpr std::uint32_t kNoneWord = 0xFFFFFFFF;
constexpr std::uint16_t kNoneHalf = 0xFFFF;

// Clears one byte of the entry, resets the record, lets the callee fill the record's values from the three
// points of the second body's shape, and returns the address behind the record.
void* Callbackc2eba0(const Inputc2eba0& a_input, Entryc2eba0& a_entry, Recordc2eba0* a_record)
{
    const Shapec2eba0* source = a_input.body08->shape;
    a_entry.unk02 = 0;
    a_record->unk00 = kNoneWord;
    a_record->unk04 = kNoneHalf;
    Functionc93f60(source->points, a_record->values);
    return a_record + 1;
}
