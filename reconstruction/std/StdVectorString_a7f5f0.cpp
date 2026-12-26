// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0xa7f5f0 std::vector<std::string>::_Reallocate_exactly
// CI hash: 0xa7f5f0 ?_Reallocate_exactly@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVectorString_a7f5f0.h"

// A list that gets room for all its texts at first and is then filled one by one, as the writers of JsonCpp do. The
// compared function is under reserve(). The two members themselves are not compared here; push_back is written out
// with reserve because a file that fills such a list uses both, and both use the helpers that move and destroy the texts.
template void std::vector<std::string>::reserve(std::size_t);
template void std::vector<std::string>::push_back(const std::string&);
