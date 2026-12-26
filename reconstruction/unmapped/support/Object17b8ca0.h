// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object17b8ca0: GUESS(low) STANDIN
// unk00, g_object3358040: GUESS(low)
#pragma once

class Object17b8ca0
{
public:
    Object17b8ca0();
    // Clears the pointer.
    ~Object17b8ca0()
    {
        unk00 = nullptr;
    }

    void* unk00;  // 00
};

extern Object17b8ca0 g_object3358040;
