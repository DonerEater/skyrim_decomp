// Source exposure: mixed (the 2013 symbol map; sibling game-code names and body through the included header; community declarations; compared function from the pinned image).
// Code origin: declarations only; the template body comes from the included bscore/BSTArray_11dca30.h, adapted from the sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// BSTArray, DestructItems, BSScrapArrayAllocator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
// BSScript::Object: SYMBOLS(tesv-2013-map); the element type of the instantiation in the 2013 map
#pragma once

#include "../../bscore/BSTArray_11dca30.h"
#include "../../bscore/BSTSmartPointer.h"

namespace BSScript
{
    class Object;
}

// The destructor of a script object's pointer is an out-of-line instantiation in the image.
template <>
BSTSmartPointer<BSScript::Object>::~BSTSmartPointer();  // callee at 0x383b70

extern template void BSTArray<BSTSmartPointer<BSScript::Object>, BSScrapArrayAllocator>::DestructItems(unsigned int, unsigned int);  // compared: 0x14c9bc0
