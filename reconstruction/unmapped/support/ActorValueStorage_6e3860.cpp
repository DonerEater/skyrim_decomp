// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e3860 ActorValueStorage::RemoveModifiers
// CI hash: 0x6e3860 ?RemoveModifiers@ActorValueStorage@@QEAAXI@Z
// Adapted bodies: none
#include "ActorValueStorage_6e3860.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context actor value tables use.
    constexpr std::uint32_t kActorValueContext = 0x68;
    constexpr std::uint32_t kMaxEntries = 256;
}

// Takes one actor value out of the modifier table. An even number of keys keeps the block and moves the later
// entries down; an odd number gets a new, smaller block.
void ActorValueStorage::RemoveModifiers(std::uint32_t a_actorValue)
{
    const std::uint8_t key = static_cast<std::uint8_t>(a_actorValue + 1);
    BSWriteLockGuard   guard(g_actorValueStorageLock);
    const std::uint8_t* cursor = modifiers.actorValues.Keys();
    std::uint8_t        current = *cursor;
    while (current < key && current) {
        current = *++cursor;
    }
    if (current == key) {
        AutoMemContext      context(kActorValueContext);
        const std::size_t   index = cursor - modifiers.actorValues.Keys();
        const std::uint32_t count = modifiers.actorValues.Length();
        const std::uint32_t remaining = count - 1;
        if (count & 1) {
            Modifiers* replacement = nullptr;
            if (count > 1) {
                replacement = new Modifiers[remaining];
                for (std::uint32_t i = 0; i < index; ++i) {
                    replacement[i] = modifiers.entries[i];
                }
                for (std::size_t i = index; i < remaining; ++i) {
                    replacement[i] = modifiers.entries[i + 1];
                }
            }
            delete[] modifiers.entries;
            modifiers.entries = replacement;
        } else {
            for (std::size_t i = index + 1; i < count; ++i) {
                modifiers.entries[i - 1] = modifiers.entries[i];
            }
        }
        std::uint8_t updated[kMaxEntries];
        for (std::uint32_t i = 0; i < index; ++i) {
            updated[i] = modifiers.actorValues.Keys()[i];
        }
        for (std::size_t i = index + 1; i < count; ++i) {
            updated[i - 1] = modifiers.actorValues.Keys()[i];
        }
        updated[remaining] = 0;
        modifiers.actorValues.Set(reinterpret_cast<const char*>(updated), 0);
    }
}
