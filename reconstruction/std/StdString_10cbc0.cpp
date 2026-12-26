// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x10cbc0 std::basic_string<char>::basic_string
// CI hash: 0x10cbc0 ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
// 0x10d2f0 std::basic_string<char>::_Construct_lv_contents
// CI hash: 0x10d2f0 ?_Construct_lv_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEBV12@@Z
// 0x114530 std::basic_string<char>::append
// CI hash: 0x114530 ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
// 0x13a310 std::basic_string<char>::append
// CI hash: 0x13a310 ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
// 0x115830 std::basic_string<char>::_Reallocate_grow_by
// CI hash: 0x115830 ??$_Reallocate_grow_by@V<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@_KV<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@Z
// 0x13c540 std::basic_string<char>::_Reallocate_grow_by
// CI hash: 0x13c540 ??$_Reallocate_grow_by@V<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@_KV<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@Z
// Adapted bodies: none
#include "StdString_10cbc0.h"

// Copies another string.
template std::basic_string<char>::basic_string(const std::basic_string<char>&);

// Takes a copy of the text of another string into a string without storage.
template void std::string::_Construct_lv_contents(const std::string&);

// Appends a number of characters of a text. The compiler writes out the step that moves to larger storage with it.
template std::string& std::string::append(const char* const, std::size_t);

// Appends one character a number of times. Its step that moves to larger storage comes with it, too.
template std::string& std::string::append(std::size_t, char);
