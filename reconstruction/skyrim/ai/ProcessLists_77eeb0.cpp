// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the handle array and the loop follow the merged unit skyrim/ai/ProcessLists_7866d0.h and .cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77eeb0 ProcessLists::Function77eeb0
// CI hash: 0x77eeb0 ?Function77eeb0@ProcessLists@@QEAAXAEBVBSSoundHandle@@@Z
// Adapted bodies: BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator::data and BSTArrayBase::size, from skyrim/ai/ProcessLists_7866d0.h (MIT)
#include "ProcessLists_77eeb0.h"

// Finds every live high-process actor whose first sound handle has the ID of the given one, and sets that handle back to
// the default. Actors are looked at only while they run an in-game dialogue package or the handle is valid.
void ProcessLists::Function77eeb0(const BSSoundHandle& a_handle)
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            // NOTE: original reads the package through currentProcess before it tests currentProcess for null, and it tests the package
            // for null once more after its type, although only a package that is there can have that type
            if ((actor->currentProcess->GetCurrentPackageType() == PACKAGE_PROCEDURE_TYPE::kInGameDialogue &&
                 actor->currentProcess->GetCurrentPackage()) ||
                (actor->currentProcess && actor->currentProcess->Function6f6ba0(0)->IsValid())) {
                const BSSoundHandle* const playing = actor->currentProcess->Function6f6ba0(0);
                const std::uint32_t        wantedID = a_handle.soundID;
                if (wantedID == playing->soundID) {
                    actor->currentProcess->Function6f6bd0(0, &gDefaultSoundHandle);
                }
            }
        }
    }
}
