// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf_aae1c0::ChompStart, hkStringBuf_aae1c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ChompStart, hkCharArray_aae1c0, string, RemoveAtAndCopy, a_count, a_index, data, size, capacityAndFlags: GUESS(low); the string keeps its characters and terminator in a growable array
#pragma once

// The growable character array, as far as removing from it goes.
template <class T>
struct hkCharArray_aae1c0 {
    // Drops a_count elements at a_index and moves the rest down, one byte at a time.
    void RemoveAtAndCopy(int a_index, int a_count)
    {
        size -= a_count;
        char* to = reinterpret_cast<char*>(data + a_index);
        const char* from = reinterpret_cast<const char*>(data + a_index + a_count);
        const int bytes = (size - a_index) * int(sizeof(T));
        if (bytes > 0) {
            for (unsigned i = 0; i < unsigned(bytes); ++i) {
                to[i] = from[i];
            }
        }
    }

    T* data;               // 00
    int size;              // 08, counts the terminator
    int capacityAndFlags;  // 0C
};

// Partial view of hkStringBuf: dropping characters from the front.
class hkStringBuf_aae1c0 {
public:
    void ChompStart(int a_count);  // compared: 0xaae1c0
    int Length() const { return string.size - 1; }

    hkCharArray_aae1c0<char> string;  // 00
};
