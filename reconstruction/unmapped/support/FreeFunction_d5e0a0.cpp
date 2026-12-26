// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functiond5e0a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd5e0a0 Functiond5e0a0
// CI hash: 0xd5e0a0 ?Functiond5e0a0@@YAXPEAUTarget_d5e0a0@@PEAUSource_d5e0a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_b_o2.cpp:1283
// Adapted bodies: Functiond5e0a0, from src/f4staging/f4blk_142260000_b_o2.cpp (0x14226bc50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_d5e0a0.h"

// Runs every action of every level and then sets a flag behind the target.
void Functiond5e0a0(Target_d5e0a0* value, Source_d5e0a0* source)
{
    std::size_t level = 0;
    Loader_d5e0a0* loader = source->unk38->unk18;
    std::size_t count = Functiond80600(loader->unk40);
    for (; level < count; ++level) {
        List_d5e0a0 list = { 0, 0 };
        if (loader->GetList(&list, static_cast<std::uint32_t>(level))) {
            for (std::uint32_t i = 0; i < list.size; ++i) {
                Action_d5e0a0* action = list.data[i];
                if (action->IsSpecial()) {
                    Functiond7f1a0(action, value, source, true);
                } else {
                    action->Execute(value, 0);
                }
            }
        }
    }
    value->unk118->unk25E0 |= kFlag400_d5e0a0;
}
