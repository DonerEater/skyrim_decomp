// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for the vector).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13c2660 std::vector::_Udefault
// CI hash: 0x13c2660 ?_Udefault@?$vector@U?$TextPair13c2660@$0EA@@@V?$allocator@U?$TextPair13c2660@$0EA@@@@std@@@std@@AEAAPEAU?$TextPair13c2660@$0EA@@@PEAU3@_K@Z
// 0x1416240 std::vector::_Udefault
// CI hash: 0x1416240 ?_Udefault@?$vector@U?$TextPair13c2660@$0EI@@@V?$allocator@U?$TextPair13c2660@$0EI@@@@std@@@std@@AEAAPEAU?$TextPair13c2660@$0EI@@@PEAU3@_K@Z
// Adapted bodies: none
#include "TextPair13c2660.h"

// Builds a run of empty pairs for a vector that grows. The two instances differ in the room of the second text.
template TextPair13c2660<0x40>* std::vector<TextPair13c2660<0x40>>::_Udefault(TextPair13c2660<0x40>* a_first, std::size_t a_count);
template TextPair13c2660<0x48>* std::vector<TextPair13c2660<0x48>>::_Udefault(TextPair13c2660<0x48>* a_first, std::size_t a_count);
