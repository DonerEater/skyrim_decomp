// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/Unlock11b6ab0.h, bscore/BSTSmallArray_19aa30.h, bscore/Unlockce0980.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Remove.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1212e60 BSTArray_1212e60::Remove
// CI hash: 0x1212e60 ?Remove@BSTArray_1212e60@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:81
// Adapted bodies: Remove, from src/f4staging/f4blk_142530000_2_f4.cpp (0x1425328d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTArray_1212e60.h"

// Removes a run of entries; when the number equals the size, every entry is destroyed.
void BSTArray_1212e60::Remove(std::uint32_t aiIndex, std::uint32_t aiHowMany)
{
    if (aiHowMany == count.size) {
        ObstaclePointer_1212e60* items = data;
        if (items) {
            const std::uint32_t total = count.size;
            for (std::uint32_t i = 0; i < total; ++i) {
                items[i].~ObstaclePointer_1212e60();
            }
            count.size = 0;
        }
    } else {
        Function1212de0(aiIndex, aiHowMany);
        Unlockce0980::Functionce0980(&count, data, aiIndex, aiIndex + aiHowMany, count.size - aiIndex - aiHowMany, sizeof(ObstaclePointer_1212e60));
        count.size -= aiHowMany;
    }
}
