// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner11c300: GUESS(low) STANDIN
// a_first, a_second, a_third, unk00, unk08, unk10: GUESS(low)
#pragma once

class Owner11c300
{
public:
    Owner11c300(void* a_first, void* a_second, void* a_third);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
