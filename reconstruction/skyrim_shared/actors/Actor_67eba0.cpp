// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x67eba0 Actor::CalculateSellsBuysObject
// Adapted bodies: Actor::CalculateSellsBuysObject, from the Fallout 4 body cited below; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:987
#include "Actor_67eba0.h"

namespace
{
    // Looks for a keyword that is on the vendor's list, and stops at the first one.
    struct VendorKeywordVisitor
    {
        BSContainer::ForEachResult operator()(const BGSKeyword* a_keyword) const
        {
            if (a_keyword && Function320140(list, a_keyword) >= 0) {
                matches = true;
            }
            return matches ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
        }

        bool&        matches;
        BGSListForm* list;
    };
}

// Whether the actor's shop deals in the object: keys never; else what the faction's list says, which may be turned
// round, and for stolen goods whether the faction buys those.
bool Actor::CalculateSellsBuysObject(
    TESBoundObject* object, bool stolen, bool buying, bool ignoreStolenRestrictions, bool ignoreKeywords)
{
    bool eligible = object->formType != FormType::KeyMaster;
    if (eligible && GetVendorFaction() && vendorFaction->vendorData.vendorSellBuyList) {
        BGSKeywordForm* const keywords = object->GetKeywordForm();
        if (keywords) {
            if (!ignoreKeywords) {
                eligible = false;
                keywords->ForEachKeyword(VendorKeywordVisitor{ eligible, vendorFaction->vendorData.vendorSellBuyList });
                if (vendorFaction->vendorData.vendorValues.notBuySell) {
                    eligible = !eligible;
                }
            }
            if (eligible && stolen && !ignoreStolenRestrictions) {
                eligible = !buying || vendorFaction->vendorData.vendorValues.buysStolen;
            }
        } else {
            eligible = false;
        }
    }
    return eligible;
}
