// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the ContentMenu stand-in follows skyrim/interface/ContentMenu_5741b0.h of pull request 4634 at 25741b858b (same contributor, MIT); the online services in the header follow unmapped/support/Document_572020.h (CC0-1.0); names as labelled in the header
// Adapted bodies: none; only declarations were taken from those units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x572d50 ContentMenu::Function572d50
// CI hash: 0x572d50 ?Function572d50@ContentMenu@@QEAA_NAEBVGFxValue@@IPEBD@Z
// contentId, definition, unusedText, kNoRequest: GUESS(low)
// BSString: from bscore/BSString.h, labelled there
#include "ContentMenu_572d50.h"

#include "../../bscore/BSString.h"

namespace
{
    // What the online service answers when it did not take a request; a guess from the comparison below.
    constexpr std::int64_t kNoRequest = -1;
}

// Passes two texts of a_content, its id and one more, to the online service, together with a_kind and a_text. Returns
// true when both are present and are texts and the answer differs from kNoRequest.
bool ContentMenu::Function572d50(const GFxValue& a_content, std::uint32_t a_kind, const char* a_text)
{
    GFxValue contentId;
    GFxValue definition;
    if (a_content.GetMember(g_string18eee40, &contentId) && a_content.GetMember(g_string18eee28, &definition)) {
        // NOTE: original sets up an empty text here that nothing uses; its release is in the exception data
        BSString unusedText;
        if (contentId.IsString() && definition.IsString()) {
            return BNETRequester::instance_32049c0->Function5f6550(a_kind, contentId.GetString(), definition.GetString(), a_text) != kNoRequest;
        }
    } else {
        // NOTE: original reads the id once more here and ignores the result
        a_content.GetMember(g_string18eee40, &contentId);
    }
    return false;
}
