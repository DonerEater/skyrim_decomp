// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations).
// 0x82f150 compared function
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// CombatInventoryItemStaff: EXE_RTTI
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItemMagic: EXE_RTTI; the base
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include "CombatInventoryItemMagic.h"
#include <cstdint>
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function82f150, form, StaffForm82f150, unk20, value: GUESS(low) STANDIN; names invented, offsets read from the listing.
class CombatInventoryItemStaff : public CombatInventoryItemMagic
{
public:
    std::uint32_t GetType() const override;
    std::uint64_t Function82f150();  // compared: 0x82f150
};
