// Source exposure: mixed (the pinned image listing; community headers and 2013 map names; sibling sources through the included headers; through the included headers also CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3cb8b0 HeadPartCollector3cb8b0::operator()
// CI hash: 0x3cb8b0 ??RHeadPartCollector3cb8b0@@QEBA?AW4ForEachResult@BSContainer@@PEAVBGSHeadPart3cb8b0@@@Z
// Adapted bodies: none.
#include "BGSHeadPart_3cb8b0.h"

// Adds the part and its extra parts, unless its type must be unique and is already there.
BSContainer::ForEachResult HeadPartCollector3cb8b0::operator()(BGSHeadPart3cb8b0* a_part) const
{
    if (a_part) {
        const BGSHeadPart::HeadPartType type = a_part->type;
        const std::uint32_t mask = *typeMask;
        const bool canRepeat = !BGSHeadPart::GetMustHeadPartBeUnique(type);
        if ((mask & (1 << static_cast<std::uint32_t>(type))) == 0 || canRepeat) {
            parts->AddUnique(a_part);
            *typeMask |= 1 << static_cast<std::uint32_t>(a_part->type);
            const HeadPartCollector3cb8b0 extraPartCollector{ parts, typeMask };
            a_part->ForEachExtraPart(extraPartCollector);
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
