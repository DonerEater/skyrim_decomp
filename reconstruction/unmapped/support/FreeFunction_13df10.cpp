// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x13df10 Function13df10
#include "FreeFunction_13df10.h"

// Moves the text to a larger block with room for a_increase more characters and counts those as part of the length.
String_13df10& Function13df10(String_13df10& a_string, std::size_t a_increase)
{
    const std::size_t oldLength = a_string.length;
    if (String_13df10::kMaxLength - oldLength < a_increase) {
        ThrowTooLong_13df10();
    }
    const std::size_t newLength = oldLength + a_increase;
    const std::size_t oldCapacity = a_string.capacity;
    const std::size_t newCapacity = String_13df10::GrowCapacity(newLength, oldCapacity);
    char* const       newText = AllocateText_13df10(newCapacity + 1);
    a_string.length = newLength;
    a_string.capacity = newCapacity;
    if (oldCapacity >= String_13df10::kInlineCapacity) {
        char* const oldText = a_string.pointer;
        std::memcpy(newText, oldText, oldLength + 1);
        FreeText_13df10(oldText, oldCapacity + 1);
    } else {
        std::memcpy(newText, a_string.buffer, oldLength + 1);
    }
    a_string.pointer = newText;
    return a_string;
}
