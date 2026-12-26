// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// CombatInventoryItemMagic: EXE_RTTI
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem, tacticalDuration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base and the member the magic items' GetCategory reads
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include "CombatInventoryItem.h"
#include <cstddef>
#include <cstdint>
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    std::uint32_t GetType() const override;
    // CombatInventoryItemMagic::Function82ed80: GUESS(low); true when both pointers are set
    bool Function82ed80() const;

    // unk30, unk3C, member48: GUESS(low); storage up to the offset the compared test reads
    std::uint8_t unk30[0x8];  // 30
    float tacticalDuration;   // 38
    std::uint8_t unk3C[0xC];  // 3C
    void* member48;           // 48
};
static_assert(offsetof(CombatInventoryItemMagic, tacticalDuration) == 0x38, "CombatInventoryItemMagic::tacticalDuration offset");
static_assert(offsetof(CombatInventoryItemMagic, member48) == 0x48, "CombatInventoryItemMagic::member48 offset");
