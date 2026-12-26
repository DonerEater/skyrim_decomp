// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header, in the form of the merged 0x10d060 (std/StdString10d060).
// SPDX-License-Identifier: CC0-1.0
// 0x10d150 std::basic_string<char>::_Tidy_init
// CI hash: 0x10d150 ?_Tidy_init@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
// Adapted bodies: none; the body is the one in the standard header.
#include "StdString10d150.h"

// Makes the string empty, with the capacity of its own buffer.
template void std::basic_string<char>::_Tidy_init();
