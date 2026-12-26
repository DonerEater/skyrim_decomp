// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkString, strLen, strNcpy, atof, memCpy, hkResult, HK_SUCCESS, HK_FAILURE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_text, a_target, a_source, a_size: GUESS(low)
#pragma once

// Whether a step of the library worked. The merged hkMapBase_b71400.h has it as an enum class with kSuccess and kFailure;
// the values are the same, and the users of this header take the plain names of the sibling.
enum hkResult
{
    HK_SUCCESS = 0,
    HK_FAILURE = 1
};

// Text and memory steps of the Havok library.
struct hkString
{
    static int   strLen(const char* a_text);                                 // callee at 0xaa5a90
    static void  strNcpy(char* a_target, const char* a_source, int a_size);  // callee at 0xaa5a70
    static float atof(const char* a_text);                                   // callee at 0xaa5ad0
    static void  memCpy(void* a_target, const void* a_source, int a_size);   // callee at 0xaa5f70
};
