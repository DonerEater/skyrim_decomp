// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6eaa30 ActorProcess::UpdateState139
// CI hash: 0x6eaa30 ?UpdateState139@ActorProcess@@QEAAXPEAVActor6eaa30@@PEBVPackage6eaa30@@@Z
// Adapted bodies: none
#include "ActorProcess_6eaa30.h"

// Tests one flag by its number.
inline bool HasBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

// Stores the flag in unk139. A change also starts or stops the actor's part, if it has one. Without an actor nothing happens.
void ActorProcess::UpdateState139(Actor6eaa30* a_actor, const Package6eaa30* a_package)
{
    if (a_actor) {
        const bool            wasSet = unk139;
        CurrentPackage6eaa30* running = GetCurrent();
        bool                  isSet = false;
        if (running) {
            isSet = HasBit(running->flags, Package6eaa30::kState139);
        } else if (a_package) {
            isSet = HasBit(a_package->flags, Package6eaa30::kState139);
        }
        if (isSet) {
            if (!wasSet) {
                unk139 = true;
                if (a_actor->part) {
                    a_actor->part->Start5626e0();
                }
            }
        } else if (wasSet) {
            unk139 = false;
            if (a_actor->part) {
                a_actor->part->Stop562700();
            }
        }
    }
}
