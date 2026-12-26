// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TextParser_12ffe50::TextParser_12ffe50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// TextParser_12ffe50, TextBuffer_12ffe50, Assign, kBufferSize, heapBuffer, unknown18, buffer, text, states, stateEnd, stateCapacity, unknown1038, a_text: GUESS(low); a parser that keeps its own copy of a text and an empty stack of states
#pragma once

#include <vector>

// A text that uses its own buffer first and the heap for longer texts.
class TextBuffer_12ffe50 {
public:
    static constexpr int kBufferSize = 0x1000;

    explicit TextBuffer_12ffe50(const char* a_text) : heapBuffer(), unknown18(nullptr)
    {
        buffer[0] = 0;
        heapBuffer.clear();
        Assign(a_text);
    }

    void Assign(const char* a_text);  // callee at 0x1300740

    std::vector<char> heapBuffer;  // 00
    void* unknown18;               // 18
    char buffer[kBufferSize];      // 20
};

class TextParser_12ffe50 {
public:
    explicit TextParser_12ffe50(const char* a_text);  // compared: 0x12ffe50

    TextBuffer_12ffe50 text;  // 0000
    void* states;             // 1020
    void* stateEnd;           // 1028
    void* stateCapacity;      // 1030
    void* unknown1038;        // 1038
};
