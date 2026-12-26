// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveName, GetName, CombatNameIndex_86f910, NamedEntry86f910, NameOwner86f910, CombatBehaviorThread, g_currentCombatThread, a_buffer, a_text, a_flags, entries, owner, entry, name, GetEmpty, empty, a_string, index, unk00: GUESS(low)
// BSFixedString, BSFixedString::data, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BGSSaveGameBuffer::SaveString: GUESS(low); the name the merged unit skyrim_shared/dialogue/DialogueResponse_5ed180.h uses
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // declared only

    // An empty text, made on first use.
    static const BSFixedString& GetEmpty()
    {
        static const BSFixedString empty("");
        return empty;
    }

    const char* data;  // 00
};

class BGSSaveGameBuffer
{
public:
    void SaveString(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90
};

struct NamedEntry86f910
{
    std::uint64_t unk00;  // 00
    BSFixedString name;   // 08
};

struct NameOwner86f910
{
    std::uint8_t       unk00[0x18];  // 00
    NamedEntry86f910** entries;      // 18
};

struct CombatBehaviorThread
{
    std::uint8_t     unk00[0x138];  // 000
    NameOwner86f910* owner;         // 138
};
static_assert(offsetof(CombatBehaviorThread, owner) == 0x138, "CombatBehaviorThread::owner offset");

extern thread_local CombatBehaviorThread* g_currentCombatThread;

// Names an entry of the running combat behaviour by its index.
class CombatNameIndex_86f910
{
public:
    void SaveName(BGSSaveGameBuffer& a_buffer) const;  // compared: 0x86f910

    // The name of the entry, or the empty text when there is no entry.
    const BSFixedString& GetName() const
    {
        const NamedEntry86f910* const entry = g_currentCombatThread->owner->entries[index];
        return entry ? entry->name : BSFixedString::GetEmpty();
    }

    std::uint32_t index;  // 00
};
