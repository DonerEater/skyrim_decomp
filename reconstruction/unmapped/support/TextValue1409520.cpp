// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text and the owning pointer come from the included MovedText.h and UniquePtr.h
// SPDX-License-Identifier: CC0-1.0
// 0x1409520 TextValue1409520::Function1409520
// 0x140b800 TextValue1409520::MoveToHeap
// Adapted bodies: none; the text's own move is the included merged FixedString_1349f30.h
// Names as labelled in the header.
#include "TextValue1409520.h"

#include <new>

// Makes a new value on the heap that takes over the text of this one.
TextValue1409520* TextValue1409520::Function1409520()
{
    return ::new (gGlobalAllocFn(sizeof(TextValue1409520))) TextValue1409520(std::move(*this));
}

// Does the same and returns the new value together with the function that releases it.
bnet::UniquePtr<ValueBase1409e20> TextValue1409520::MoveToHeap()
{
    return bnet::UniquePtr<ValueBase1409e20>(Function1409520(), ConditionalCallAt1408d30);
}
