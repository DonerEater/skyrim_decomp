// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0xa749b0 std::basic_ifstream<char>::`scalar deleting destructor'
// CI hash: 0xa749b0 ??_G?$basic_ifstream@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z
// Adapted bodies: none
#include "StdIfstream_a749b0.h"

// The stream is written out as a whole. The compared function destroys the complete object, through the function that
// std/BasicIfstream_a74880 compares, and frees it if asked.
template class std::basic_ifstream<char>;
