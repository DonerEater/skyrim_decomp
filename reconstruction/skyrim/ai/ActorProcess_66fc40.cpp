// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x66fc40 ActorProcess_66fc40::Function66fc40
// Adapted bodies: none
#include "ActorProcess_66fc40.h"

// Returns what the given hand has equipped, or null for any other number.
TESForm* ActorProcess_66fc40::Function66fc40(const std::uint32_t& a_hand) const
{
    TESForm* equipped = nullptr;
    switch (a_hand) {
    case kLeftHand:
        equipped = GetEquippedLeftHand();
        break;
    case kRightHand:
        equipped = GetEquippedRightHand();
        break;
    }
    return equipped;
}
