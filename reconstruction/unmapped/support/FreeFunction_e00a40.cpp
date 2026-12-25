// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe00a40 Text_e00a40::SetText
// CI hash: 0xe00a40 ?SetText@Text_e00a40@@QEAAXPEB_W_K@Z
// Adapted bodies: none
#include "FreeFunction_e00a40.h"

void Text_e00a40::SetText(const wchar_t* a_text, std::size_t a_length)
{
    if (a_length == static_cast<std::size_t>(-1)) {
        a_length = WideLength_cfc570(a_text);
    }
    value.Clear();
    value.Append(a_text, a_length);
    flags |= 0x100;
}
