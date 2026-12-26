// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// CombatInventoryItemMagic: EXE_RTTI
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e830 CombatInventoryItemMagic::GetType
// Code origin: original; the listing and community declarations only
// 0x82ed80 CombatInventoryItemMagic::Function82ed80
#include "CombatInventoryItemMagic.h"

bool CombatInventoryItemMagic::Function82ed80() const
{
    return item != nullptr && member48 != nullptr;
}

// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t CombatInventoryItemMagic::GetType() const
{
    return 0x4;
}
