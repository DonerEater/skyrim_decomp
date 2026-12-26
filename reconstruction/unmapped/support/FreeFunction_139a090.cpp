// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x139a090 Function_139a090
#include "FreeFunction_139a090.h"

// Fills the result from the atomically loaded implementation, or from the owner when there is none.
Result_139a090* Function_139a090(Owner_139a090* a_owner, Result_139a090* a_out, std::uint16_t a_first,
    std::uint16_t a_second, void* a_third, void* a_fourth)
{
    a_owner->Fill_139a090(a_out, a_first, a_second, a_third, a_fourth);
    return a_out;
}
