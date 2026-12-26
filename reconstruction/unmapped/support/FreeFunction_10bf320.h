// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10bf320.
// holder, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// pointer: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Holder_10bf320: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Function10bf320: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

// What the code uses of Holder: pointer.
struct Holder_10bf320
{
    void** pointer;  // 00
};

// Writes to result what the holder's pointer points to, or 0 when the pointer is null, and returns result.
void** Function10bf320(const Holder_10bf320* holder, void** result);
