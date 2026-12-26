// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb1eb60 NodeFinder_b1eb60::FindByName
// Adapted bodies: none
#include "NodeFinder_b1eb60.h"

// Searches the target list for a named node and populates the output result on the first match.
bool NodeFinder_b1eb60::FindByName(const char* a_name, Result_b1eb60& a_out)
{
    a_out.unk10 = nullptr;
    a_out.unk18 = nullptr;
    a_out.unk20 = nullptr;
    a_out.unk28 = -1;

    ListOwner_b1eb60* const owner = root00->holder50->owner20;
    if (a_name == nullptr || a_name[0] == 0) {
        return false;
    }

    for (std::int32_t i = 0; i < owner->count70; ++i) {
        TargetObj_b1eb60* const target = owner->items68[i].obj00;
        const __m128 zero = gZero_b1eb60;
        Context_b1eb60 ctx;
        InitContext_b1eb60(&ctx, a_name);
        SetTag_b1eb60(&ctx, root00, owner->items68[i].tag08);
        target->Query30(zero, 3.40282e+38f, &ctx);
        if (ctx.out28 != nullptr || ctx.out30 != nullptr) {
            a_out.unk10 = ctx.out20;
            a_out.unk28 = ctx.out38;
            a_out.unk18 = ctx.out28;
            a_out.unk20 = ctx.out30;
            return true;
        }
    }

    return false;
}
