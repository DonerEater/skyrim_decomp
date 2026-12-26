// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc66fe0 Ownerc66fe0::Functionc66fe0
// CI hash: 0xc66fe0 ?Functionc66fe0@Ownerc66fe0@@QEBA?AUValuec66fe0@@H@Z
// 0xc67090 Ownerc66fe0::Functionc67090
// CI hash: 0xc67090 ?Functionc67090@Ownerc66fe0@@QEBA?AUValuec66fe0@@H@Z
// 0xc68180 Ownerc66fe0::Functionc68180
// CI hash: 0xc68180 ?Functionc68180@Ownerc66fe0@@QEAAXHAEBUValuec66fe0@@@Z
#include "Ownerc66fe0.h"

// Gives the first value of the entry.
Valuec66fe0 Ownerc66fe0::Functionc66fe0(std::int32_t a_index) const
{
    return unk00[a_index].unk00;
}

// Gives the second value of the entry.
Valuec66fe0 Ownerc66fe0::Functionc67090(std::int32_t a_index) const
{
    return unk00[a_index].unk10;
}

// Sets the second value of the entry.
void Ownerc66fe0::Functionc68180(std::int32_t a_index, const Valuec66fe0& a_value)
{
    unk00[a_index].unk10 = a_value;
}
