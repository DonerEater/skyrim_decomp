// Source exposure: mixed (the listing of the pinned image; what is labelled there in the included unmapped/support/FreeFunction_12b6070.h and, through it, bscore/ModelLoader_196d50.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// ResultCode_12b6070, CodeNameMap_12b6070, NoOpFunctor_12b6070, Entry, Table, SetAtImpl, table, capacity, entries, sentinel, key, value, next, g_emptyText1b58020: from unmapped/support/FreeFunction_12b6070.h, labelled there; HashKey: from bscore/ModelLoader_196d50.h, labelled there
// FreeFunction12b4f70, SetName12b4f70, GetName12b4f70, a_code, a_default, a_map, a_name, a_table, entry, functor, hash, result: GUESS(low)
// kText_1ad93e8, kText_1ad93f8, kText_1ad9410, kText_1ad9428, kText_1ad9440, kText_1ad9458, kText_1ad9470, kText_1ad9490, kText_1adb348, kText_1adb368, kText_1adcbd0: GUESS(low)
// Adapted bodies: none.
// kText_18eed80, kText_1ad9510, kText_1ad9530, kText_1ad9550, kText_1ad9570, kText_1ad9598, kText_1ad95b8, kText_1ad95d8, kText_1ad95f8, kText_1ad9618, kText_1ad9648, kText_1ad9668, kText_1ad9690, kText_1ad96b8, kText_1ad96d8, kText_1ad96f0, kText_1ad9718, kText_1ad9740, kText_1ad9768, kText_1ad97a0, kText_1ad9800, kText_1ad9870, kText_1ad9888, kText_1ad98d0, kText_1ad9950, kText_1ad99b0, kText_1ad9a10, kText_1ad9a78, kText_1ad9a90, kText_1ad9b10, kText_1ad9b60, kText_1ad9bb0, kText_1ad9c20, kText_1ad9ca0, kText_1ad9d10, kText_1ad9d78, kText_1ad9da0, kText_1ad9e00, kText_1ad9e70, kText_1ad9f00, kText_1ad9f18, kText_1ad9f28, kText_1ad9f38, kText_1ad9f50, kText_1ad9fb0, kText_1ada000, kText_1ada070, kText_1ada0d0, kText_1ada170, kText_1ada1c0, kText_1ada210, kText_1ada290, kText_1ada310, kText_1ada390, kText_1ada3e0, kText_1ada448, kText_1ada470, kText_1ada4a0, kText_1ada4d0, kText_1ada500, kText_1ada538, kText_1ada570, kText_1ada5b8, kText_1ada5e8, kText_1ada610, kText_1ada650, kText_1ada698, kText_1ada6b0, kText_1ada6f8, kText_1ada728, kText_1ada750, kText_1ada788, kText_1ada7c0, kText_1ada808, kText_1ada820, kText_1ada8d0, kText_1ada920, kText_1adaa10, kText_1adaab0, kText_1adab18, kText_1adab40, kText_1adab70, kText_1adabd0, kText_1adac30, kText_1adacb0, kText_1adacc8, kText_1adacf0, kText_1adadd0, kText_1adadf8, kText_1adae30, kText_1adae98, kText_1adaeb8, kText_1adaee0, kText_1adaf50, kText_1adafe0, kText_1adb060, kText_1adb100, kText_1adb120, kText_1adb170, kText_1adb1d0, kText_1adb2e0, kText_1adb390, kText_1adb430, kText_1adb4a0, kText_1adb4f0, kText_1adb560, kText_1adb5b0, kText_1adb640, kText_1adb700, kText_1adb7a0, kText_1adb810, kText_1adb880, kText_1adb8c0, kText_1adb960, kText_1adb9c0, kText_1adba60, kText_1adbaf0, kText_1adbb70, kText_1adbc10, kText_1adbc70, kText_1adbcd0, kText_1adbd30, kText_1adbd90, kText_1adbdf0, kText_1adbe50, kText_1adbeb0, kText_1adbf20, kText_1adbfa0, kText_1adc000, kText_1adc060, kText_1adc0e0, kText_1adc138, kText_1adc150, kText_1adc1c0, kText_1adc220, kText_1adc280, kText_1adc2d0, kText_1adc320, kText_1adc390, kText_1adc410, kText_1adc490, kText_1adc520, kText_1adc590, kText_1adc600, kText_1adc680, kText_1adc700, kText_1adc790, kText_1adc830, kText_1adc8a0, kText_1adc970, kText_1adca40, kText_1adcb00, kText_1adcc40: from unmapped/support/FreeFunction_12b6070.h, labelled there
#pragma once

#include "FreeFunction_12b6070.h"

#include <cstddef>
#include <cstdint>
#include <utility>

// Texts of the image that only the short list uses, each named by its address.
extern const char kText_1ad93e8[];  // external: 0x1ad93e8
extern const char kText_1ad93f8[];  // external: 0x1ad93f8
extern const char kText_1ad9410[];  // external: 0x1ad9410
extern const char kText_1ad9428[];  // external: 0x1ad9428
extern const char kText_1ad9440[];  // external: 0x1ad9440
extern const char kText_1ad9458[];  // external: 0x1ad9458
extern const char kText_1ad9470[];  // external: 0x1ad9470
extern const char kText_1ad9490[];  // external: 0x1ad9490
extern const char kText_1adb348[];  // external: 0x1adb348
extern const char kText_1adb368[];  // external: 0x1adb368
extern const char kText_1adcbd0[];  // external: 0x1adcbd0

// Puts a name into the table under a code; an earlier name of the code is replaced.
inline bool SetName12b4f70(CodeNameMap_12b6070::Table& a_table, const ResultCode_12b6070& a_code, const char* const& a_name)
{
    NoOpFunctor_12b6070 functor;
    return a_table.SetAtImpl(a_code, a_name, functor);
}

// Gives the name of a code, or a_default when the map does not hold the code.
inline const char* GetName12b4f70(const CodeNameMap_12b6070& a_map, ResultCode_12b6070 a_code, const char* a_default)
{
    const char* result = a_default;
    std::uint32_t hash;
    HashKey(&hash, static_cast<std::uint32_t>(a_code));
    if (!a_map.table.entries) {
        return result;
    }
    const CodeNameMap_12b6070::Entry* entry = &a_map.table.entries[hash & (a_map.table.capacity - 1)];
    if (!entry->next) {
        return result;
    }
    do {
        if (entry->key == a_code) {
            result = entry->value;
            break;
        }
        entry = entry->next;
    } while (entry != a_map.table.sentinel);
    return result;
}

// The name of a result code from the short list, or the empty text for a code that is not in it.
const char* FreeFunction12b4f70(ResultCode_12b6070 a_code);  // compared: 0x12b4f70
