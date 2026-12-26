// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1390590 Struct1390590::Struct1390590
// Adapted bodies: none
#include "FreeFunction_1390590.h"

// Stores the input values, obtains a holder from the factory, and passes the target payload to holder data slot 5.
Struct1390590::Struct1390590(
    std::shared_ptr<Target1390590> a_target,
    std::uint64_t                  a_unk00,
    const std::uint64_t&           a_unk08,
    Factory1390590*                a_factory) :
    unk00(a_unk00),
    unk08(a_unk08),
    holder(a_factory->MakeHolder())
{
    HolderData1390590* const data = static_cast<HolderData1390590*>(holder.data);
    data->Slot05(GetPayload1305380(a_target.get()), a_unk00);
}
