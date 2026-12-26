// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the array steps follow the merged bscore/BSTArray_ce0cb0.h (element loop, release) and bscore/BSTArray_3aa130.h (append step and its functor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x593320 Owner593320::Function593320
// 0x594070 Owner593320::Function594070
// CI hash: 0x593320 ?Function593320@Owner593320@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x594070 ?Function594070@Owner593320@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// accepted, items, content, kept, i, kEvent29: GUESS(low)
// TextOrEmpty593320, a_text: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: ContentArray593320::Clear from BSTArray_ce0cb0::~BSTArray_ce0cb0 in the merged bscore/BSTArray_ce0cb0.h, shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT); ContentArray593320::Add and AllocatorFunctor593320 from BSTArray::Add and BSTArrayAllocatorFunctor in the merged bscore/BSTArray_3aa130.h, after fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#include "Owner593320_593320.h"

// The event that Function594070 reports; its meaning is unknown.
constexpr std::uint32_t kEvent29 = 0x29;

// The characters of a string, or the empty text when it has none.
inline const char* TextOrEmpty593320(const BSStringT_5f8e60& a_text)
{
    return a_text._data ? a_text._data : "";
}

// Reports the listed content as event 0x25 when the request went well. Returns whether the result is an accepted one.
bool Owner593320::Function593320(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        const ContentArray593320& items = a_response->items;
        if (items.Empty()) {
            // NOTE: original reports an empty list with the same call as any other and returns at once; one call for both does not match
            Function587640(kEvent25, items, a_response->details.unk04, false);
            return true;
        }
        Function587640(kEvent25, items, a_response->details.unk04, false);
    }
    return accepted;
}

// Reports, as event 0x29, the listed content whose text unk38 equals one fixed text of the game, when the request
// went well. Returns whether the result is an accepted one.
bool Owner593320::Function594070(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        ContentArray593320& items = a_response->items;
        ContentArray593320  kept;
        for (std::uint32_t i = 0; i < items.size; ++i) {
            const BSPlatform::BSUserContent& content = items[i];
            if (StrCompare15a990c(TextOrEmpty593320(content.unk38), g_text18f1f08) == 0) {
                kept.Add(content);
            }
        }
        Function587640(kEvent29, kept, a_response->details.unk04, true);
    }
    return accepted;
}
