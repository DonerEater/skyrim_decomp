// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0xa749f0 std::basic_ostringstream<char>::`scalar deleting destructor'
// CI hash: 0xa749f0 ??_G?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z
// Adapted bodies: none
#include "StdOstringstream_a749f0.h"

// The compared function comes with the destructor of the stream: it destroys the complete object and frees it if asked.
// The destructor itself is not compared here.
template std::basic_ostringstream<char>::~basic_ostringstream();
