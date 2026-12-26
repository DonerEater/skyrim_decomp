// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DuplicateText_aa5dc0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// GetLength_aa5dc0, CopyText_aa5dc0, TextHeap_aa5dc0, TakeBlock, a_text, a_maximum, a_heap, a_target, a_source, a_length, a_bytes, length, copied, copy: GUESS(low); the start of a text that is copied
#pragma once

// What memory for a text comes from.
// No data members: partial view of the heap.
struct TextHeap_aa5dc0 {
    void* TakeBlock(int a_bytes);  // callee at 0xaa3a10
};

int GetLength_aa5dc0(const char* a_text);                                    // callee at 0xaa5a90
void CopyText_aa5dc0(char* a_target, const char* a_source, int a_length);  // callee at 0xaa5a70

char* DuplicateText_aa5dc0(const char* a_text, int a_maximum, TextHeap_aa5dc0& a_heap);  // compared: 0xaa5dc0
