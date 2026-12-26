// Source exposure: mixed (the pinned image listing; the sibling-derived iterator and Erase of a merged unit).
// Code origin: original reconstruction from the pinned image listing; the removal in the header has the steps of the matched 0x984d10 (reconstruction/bscore/Array984d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x984de0 ErasableArray984de0::Erase
// CI hash: 0x984de0 ?Erase@ErasableArray984de0@@QEAA?AVIterator@1@AEBV21@@Z
// Adapted bodies: ErasableArray984de0::Erase and IndexOf, from ErasableArray190370::Erase and IndexOf (reconstruction/bscore/ErasableArray190370.h, whose iterator follows fo4-private@1b765c70, author-permission); the inline Remove of the header, from Array984d10::RemoveRange (reconstruction/bscore/Array984d10.cpp).
#include "ErasableArray984de0.h"

// Removes one element.
ErasableArray984de0::Iterator ErasableArray984de0::Erase(const Iterator& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    Remove(index, 1);
    if (size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(data + index);
}
