// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1409f60 (unmapped/support/Cloneable1409f60): source copied, the class and the release function replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cloneable140a020, value10: GUESS(low); address-qualified name, not a recovered symbol
// CloneBase1409f60, CopyTo, Clone, MoveToHeap, ToText, GetSize, Text1409850: GUESS(low); declared in the included header
// ConditionalCallAt1408c30: GUESS(low); declared in the merged header ConditionalVirtualCall.h
// Adapted bodies: reconstruction/unmapped/support/Cloneable1409f60.cpp
#pragma once

#include "Cloneable1409f60.h"

// The class with the table at 0x1b10618. Its base has the table at 0x1b10480, as that of Cloneable1409f60.
struct Cloneable140a020 : CloneBase1409f60
{
    CloneBase1409f60* CopyTo(void* a_storage) const override;  // 01, 0x1409fd0
    bnet::UniquePtr<CloneBase1409f60> Clone() const override;  // 02, compared: 0x140a020
    bnet::UniquePtr<CloneBase1409f60> MoveToHeap() override;   // 03, compared: 0x140b640
    Text1409850 ToText() const override;                       // 04, 0x140b980
    std::size_t GetSize() const override;                      // 05, 0x140b500

    std::uint32_t value10;  // 0x10
};
static_assert(offsetof(Cloneable140a020, value10) == 0x10, "Cloneable140a020::value10");
static_assert(sizeof(Cloneable140a020) == 0x18, "Cloneable140a020 size");
