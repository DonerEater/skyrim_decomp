// Source exposure: mixed (pinned-image analysis; community declarations).
// Code origin: original; handwritten from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the variations member
// Variation, TESWordOfPower, SpellItem, variations, word, spell, recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsComplete: GUESS(low)
// TESShout::Function387e20: GUESS(low); placeholder pending name evidence.
// opaquePrefix: GUESS(low) STANDIN; unaccessed TESForm and component bases.
#pragma once
#include <cstddef>
#include <cstdint>

class TESWordOfPower;
class SpellItem;
// Partial view of TESShout: only the variations member is modelled; the bases before it are not read here.
class TESShout
{
public:
    struct Variation
    {
        TESWordOfPower* word;  // 00
        SpellItem* spell;      // 08
        float recoveryTime;    // 10

        // True when the variation has both its word and its spell.
        bool IsComplete() const { return word && spell; }
    };
    std::uint32_t Function387e20() const;  // compared: 0x387e20
    std::uint8_t opaquePrefix[0x60];       // 00
    Variation variations[3];               // 60
};
static_assert(sizeof(TESShout::Variation) == 0x18, "community layout");
static_assert(offsetof(TESShout, variations) == 0x60, "community layout");
