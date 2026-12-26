// Source exposure: mixed (community headers and source; CrashLogger PDB layout; the image's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; the lock and guard bodies are adapted from the community source, and the lookup follows the merged unit skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp (CC0-1.0)
// Adapted bodies: BSSpinLock::Lock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), Lock in the form of the merged unit skyrim_shared/actors/PlayerCharacter_75b510.h; TESTopicInfo::GetSpeaker follows TESTopicInfo::Function3f2930 of the merged unit skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ed570 TESTopicInfo::GetSpeaker
// CI hash: 0x5ed570 ?GetSpeaker@TESTopicInfo@@QEBAPEAVTESNPC@@XZ
// speakerGuard, speaker, key, hash, table, entry, found: GUESS(low)
#include "TESTopicInfo_5ed570.h"

// Looks this topic info up in the shared speaker table while its lock is held; null when it has no speaker of its own.
TESNPC* TESTopicInfo::GetSpeaker() const
{
    const BSSpinLockGuard speakerGuard(speakerLock);
    TESNPC*               speaker = nullptr;
    const TESTopicInfo*   key = this;
    std::uint32_t         hash;
    HashKeyce25f0(&hash, key);
    const SpeakerTable5ed570& table = g_speakerTable209dee0;
    if (table.entries) {
        const SpeakerTableEntry5ed570* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key) {
                    speaker = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return speaker;
}
