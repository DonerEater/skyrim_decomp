// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x115710 std::basic_string<char>::_Reallocate_grow_by
// CI hash: 0x115710 ??$_Reallocate_grow_by@V<lambda_319d5e083f45f90dcdce5dce53cbb275>@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@_KV<lambda_319d5e083f45f90dcdce5dce53cbb275>@@D@Z
// 0x13ff80 std::basic_string<char>::_Reallocate_grow_by
// CI hash: 0x13ff80 ??$_Reallocate_grow_by@V<lambda_f3a66ab6a0570788f31503db83886f49>@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@_KV<lambda_f3a66ab6a0570788f31503db83886f49>@@_KPEBD2@Z
// Adapted bodies: none
#include "StdStringGrow_115710.h"

// The compared functions move the text to larger storage and add the new part. The library passes that part in as a
// lambda, which has no name to write here, so each function comes with the member that uses it.

// Appends one character; the member itself is the function at 0x1143a0.
template void std::string::push_back(char);

// Inserts a number of characters of a text; the member itself is the function at 0x13fd50.
template std::string& std::string::insert(std::size_t, const char* const, std::size_t);
