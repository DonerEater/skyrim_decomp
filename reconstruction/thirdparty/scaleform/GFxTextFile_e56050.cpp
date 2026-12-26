// Source exposure: mixed (the pinned image listing and its run-time type information; through GMemoryHeap_e00f30.h, GRefCountNTSImpl_d4fb10.h, GString_e56050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe56050 GFxTextFile::Load
// CI hash: 0xe56050 ?Load@GFxTextFile@@QEAAXAEBUGString@@PEAVGFileOpener@@@Z
// Adapted bodies: none
#include "GFxTextFile_e56050.h"

// Reads the whole file and ends the text with two zeros.
void GFxTextFile::Load(const GString& a_path, GFileOpener* a_opener)
{
    OwnedFile file(a_opener->Open(a_path.GetText(), 0x21, 0x1B6));
    if (file.file && file.file->IsValid()) {
        length = file.file->GetLength();
        if (length) {
            text = static_cast<char*>(g_globalHeap->Alloc(length + 2, nullptr));
            file.file->Read(text, length);
            text[length + 1] = 0;
            text[length] = 0;
        }
    }
}
