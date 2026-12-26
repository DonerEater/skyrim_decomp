// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc782d0 Ownerc782d0::Functionc782d0
// CI hash: 0xc782d0 ?Functionc782d0@Ownerc782d0@@QEBAIH@Z
// 0xc79020 Ownerc782d0::Functionc79020
// CI hash: 0xc79020 ?Functionc79020@Ownerc782d0@@QEAAXHI@Z
#include "Ownerc782d0.h"

// Gives one value of the entry.
std::uint32_t Ownerc782d0::Functionc782d0(std::int32_t a_index) const
{
    return unk00[a_index].unk08;
}

// Sets one value of the entry.
void Ownerc782d0::Functionc79020(std::int32_t a_index, std::uint32_t a_value)
{
    unk00[a_index].unk08 = a_value;
}
