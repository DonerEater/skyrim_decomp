// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle1749200: GUESS(low) STANDIN
// a_handle, unk00, g_handle31df228: GUESS(low)
// CloseHandle: OBSERVED; imports of the image
#pragma once

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

class Handle1749200
{
public:
    Handle1749200();
    // Closes the handle.
    ~Handle1749200()
    {
        CloseHandle(unk00);
    }

    void* unk00;  // 00
};

extern Handle1749200 g_handle31df228;
