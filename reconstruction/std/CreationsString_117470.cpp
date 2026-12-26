// Source exposure: mixed (the pinned image listing; names from the included headers, labelled there).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x117470 std::vector<CreationsString>::operator[]
// CI hash: 0x117470 ??A?$vector@VCreationsString@@V?$allocator@VCreationsString@@@std@@@std@@QEAAAEAVCreationsString@@_K@Z
// Adapted bodies: none.
#include "CreationsString_117470.h"

// guess: the element. It has the size of the engine's string, and the function after the next two in the image appends such a
// string to a vector.
template CreationsString& std::vector<CreationsString>::operator[](std::size_t);
