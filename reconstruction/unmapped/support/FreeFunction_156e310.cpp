// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit unmapped/support/FreeFunction_156e390.cpp, checked against the pinned image listing; the first parameter and the string stand-in differ.
// 0x156e310 Function156e310
// result: GUESS(low)
// Adapted bodies: Function156e310 follows Function156e390 in unmapped/support/FreeFunction_156e390.cpp (merged, CC0-1.0).
// Other names as labelled in the header.
#include "FreeFunction_156e310.h"

// Copies the plain text into a new string, passes the text of the second string to the append helper and returns the new string.
String156e310 Function156e310(const char* a_left, const String156e310& a_right)
{
    String156e310 result(a_left);
    Callee156ca50(&result, a_right.data);
    return result;
}
