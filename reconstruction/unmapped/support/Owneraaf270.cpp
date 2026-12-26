// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header and of neighbouring functions).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaaf270 Owneraaf270::WriteString
// CI hash: 0xaaf270 ?WriteString@Owneraaf270@@QEAAPEAV1@AEBVhkStringPtr@@@Z
// Adapted bodies: none.
#include "Owneraaf270.h"

// Writes the text of the string, or a fixed text when there is none; returns itself.
Owneraaf270* Owneraaf270::WriteString(const hkStringPtr& a_string)
{
    const char* text = GetTextaaf270(a_string);
    if (text) {
        writer->Write(text, a_string.getLength());
    } else {
        writer->Write(g_text19bf174, kNullTextLengthaaf270);
    }
    return this;
}
