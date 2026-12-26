// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the result test comes from the included Owner5936a0_5936a0.h, TextOrEmpty593c60 from pull request 4494 at d533b974b4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x593c60 Owner5936a0::Function593c60
// CI hash: 0x593c60 ?Function593c60@Owner5936a0@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// a_response, target, items, allFound, allCurrent, i, content, key, known, installed, isCurrent: GUESS(low)
// Adapted bodies: TextOrEmpty593c60 from TextOrEmpty593320 of unmapped/support/Owner593320_593320 (pull request 4494 at d533b974b4, same contributor, MIT); the copy constructor of BSStringT_5f8e60 follows its operator= in the merged unmapped/support/BSUserContent.h (MIT).
#include "Owner5936a0_593c60.h"

// Hands every listed content to the object named by the response, and reports for each content that is installed whether the
// installed number is at least the known one. At the end reports for the named object whether all were found and whether
// all of the found ones passed that test. Does nothing and returns false when the result is not an accepted one.
bool Owner5936a0::Function593c60(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    if (IsAcceptedResult5936a0(a_response->result)) {
        ContentKey593c60 target(TextOrEmpty593c60(a_response->name));
        const BSTArray_5f8e60<Content_5fbd30>& items = a_response->items;
        bool allFound = true;
        bool allCurrent = true;
        for (std::uint32_t i = 0; i < items.size; ++i) {
            const Content_5fbd30& content = items.data[i];
            Function586cf0(content);
            target.Function589170(content);
            ContentKey593c60 key(content.unkD0);
            if (Function6081b0(g_installedContentSingleton, key)) {
                const MarketplaceContent593c60* const known = Function5869a0(&key);
                const IdText_97f40 installed = g_object21a36f8->Functiona68d70(key);
                const bool isCurrent = Functionce82f0(installed, known->GetUnk50());
                Function5890b0(&key, true, isCurrent);
                if (!isCurrent) {
                    allCurrent = false;
                }
            } else {
                allFound = false;
            }
        }
        Function5890b0(&target, allFound, allCurrent);
        return true;
    }
    return false;
}
