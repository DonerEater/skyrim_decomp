// Source exposure: mixed (the pinned image listing; community headers and 2013 map names; sibling sources through the included headers; through the included headers also CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHeadPart::type, BGSHeadPart::extraParts, BSContainer, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHeadPart, HeadPartType, GetMustHeadPartBeUnique: declared in BGSHeadPart_390a50.h
// BGSHeadPart3cb8b0, HeadPartArray, BGSHeadPart3cb8b0::ForEachExtraPart, HeadPartCollector3cb8b0, HeadPartCollector3cb8b0::operator(), HeadPartCollector3cb8b0::parts, HeadPartCollector3cb8b0::typeMask, unk*, a_visitor, a_part: GUESS(low) STANDIN
// BSTArray, BSScrapArrayAllocator, BSTArrayHeapAllocator: declared in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "BGSHeadPart_390a50.h"

namespace BSContainer
{
enum class ForEachResult
{
    kStop,
    kContinue
};
}

// A head part with the members that BGSHeadPart_390a50.h leaves out.
class BGSHeadPart3cb8b0 : public BGSHeadPart
{
public:
    // Shows the visitor each part that comes with this one, until it says stop.
    template <class Visitor>
    void ForEachExtraPart(const Visitor& a_visitor) const
    {
        for (auto part = extraParts.Begin(), last = extraParts.End(); part != last; ++part) {
            if (a_visitor(*part) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }

    std::uint8_t                                        unk00[0x6C];  // 00
    HeadPartType                                        type;         // 6C
    BSTArray<BGSHeadPart3cb8b0*, BSTArrayHeapAllocator> extraParts;   // 70
};
static_assert(offsetof(BGSHeadPart3cb8b0, type) == 0x6C, "BGSHeadPart3cb8b0::type offset");
static_assert(offsetof(BGSHeadPart3cb8b0, extraParts) == 0x70, "BGSHeadPart3cb8b0::extraParts offset");

using HeadPartArray = BSTArray<BGSHeadPart3cb8b0*, BSScrapArrayAllocator>;

// Collects head parts together with the parts that come with them.
struct HeadPartCollector3cb8b0
{
    // Adds the part and its extra parts, unless its type must be unique and is already there.
    BSContainer::ForEachResult operator()(BGSHeadPart3cb8b0* a_part) const;  // compared: 0x3cb8b0

    HeadPartArray* parts;     // 00
    std::uint32_t* typeMask;  // 08; one bit for each type that was added
};
