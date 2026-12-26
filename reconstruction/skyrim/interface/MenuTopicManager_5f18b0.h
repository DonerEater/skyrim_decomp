// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Function5f18b0, Function5f1560, MenuTopicManager_5f18b0, Topic_5f18b0, Entry_5f18b0, EntryArray_5f18b0, EntryPtr_5f18b0, Context_5f18b0, VisitResult_5f18b0, g_manager_31df408: GUESS(low) STANDIN
// kContinue, ptr, operator bool, operator->, empty, begin, end, data, size, kind, topic, speaker, started, entry, a_topic, a_speaker, a_arg, a_entries, a_context, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Topic_5f18b0
{
    std::uint8_t  unk00[0x32];  // 00
    std::uint16_t kind;         // 32
};
static_assert(offsetof(Topic_5f18b0, kind) == 0x32, "Topic_5f18b0::kind offset");

struct Entry_5f18b0
{
    std::uint8_t  unk00[0x30];  // 00
    Topic_5f18b0* topic;        // 30
};
static_assert(offsetof(Entry_5f18b0, topic) == 0x30, "Entry_5f18b0::topic offset");

// Holds one entry; guess: a counted reference.
struct EntryPtr_5f18b0
{
    explicit operator bool() const { return ptr != nullptr; }
    Entry_5f18b0* operator->() const { return ptr; }

    Entry_5f18b0* ptr;  // 00
};

struct EntryArray_5f18b0
{
    bool empty() const { return size == 0; }
    const EntryPtr_5f18b0* begin() const { return empty() ? nullptr : data; }
    const EntryPtr_5f18b0* end() const { return empty() ? nullptr : data + size; }

    EntryPtr_5f18b0* data;      // 00
    std::uint8_t   unk08[0x8];  // 08
    std::uint32_t  size;        // 10
};
static_assert(offsetof(EntryArray_5f18b0, size) == 0x10, "EntryArray_5f18b0::size offset");

struct Context_5f18b0
{
    std::uint8_t unk00[0x18];  // 00
    void*        speaker;      // 18
};
static_assert(offsetof(Context_5f18b0, speaker) == 0x18, "Context_5f18b0::speaker offset");

struct MenuTopicManager_5f18b0
{
    void* Function5f1560(Topic_5f18b0* a_topic, void* a_speaker, bool a_arg);

    std::uint8_t unk00[0xB4];  // 00
    bool         started;      // B4
};
static_assert(offsetof(MenuTopicManager_5f18b0, started) == 0xB4, "MenuTopicManager_5f18b0::started offset");

extern MenuTopicManager_5f18b0* g_manager_31df408;

// What a visit over the entries tells its caller; guess: 1 means keep going.
enum class VisitResult_5f18b0 : std::uint32_t
{
    kContinue = 1
};

VisitResult_5f18b0 Function5f18b0(const EntryArray_5f18b0& a_entries, const Context_5f18b0& a_context);  // compared: 0x5f18b0
