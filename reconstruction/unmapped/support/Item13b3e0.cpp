// Source exposure: mixed (the image's run-time type information and a CrashLogger PDB name through the included header; the pinned image listing).
// Code origin: original; explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// 0x13b3e0 std::allocator<UI_Text>::deallocate
// CI hash: 0x13b3e0 ?deallocate@?$allocator@VUI_Text@@@std@@QEAAXQEAVUI_Text@@_K@Z
// Adapted bodies: none
#include "Item13b3e0.h"

// Frees the storage of a vector of texts.
template void std::allocator<UI_Text>::deallocate(UI_Text* const, const std::size_t);
