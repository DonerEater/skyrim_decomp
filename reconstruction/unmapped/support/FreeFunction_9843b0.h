// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSpinLock, BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// Function9843b0, SpeakerHandle_9843b0, value, IsSet, g_nullHandle_219e55c, TextArray_9843b0, data, capacity, count, unk0C, unk14, SubtitleState_9843b0, unk00, texts, lock, speaker, HudNames_9843b0, hudName, g_hudNames_21a05c8, MessageQueue_9843b0, AddMessage_1b47f0, g_messageQueue_21a05c0, CreateMessage_98dab0, RefreshTexts_9847c0, SortTexts_984aa0, ShowNext_984530, kClearText_9843b0, previousSpeaker, entries, queue, names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

constexpr std::uint32_t kClearText_9843b0 = 6;

extern const std::uint32_t g_nullHandle_219e55c;  // external: 0x219e55c

// Names a speaker, or nobody.
class SpeakerHandle_9843b0
{
public:
    bool IsSet() const { return value != g_nullHandle_219e55c; }

    std::uint32_t value;  // 00
};
static_assert(sizeof(SpeakerHandle_9843b0) == 0x4, "SpeakerHandle_9843b0 size");

// The waiting subtitle texts.
struct TextArray_9843b0
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(TextArray_9843b0) == 0x18, "TextArray_9843b0 size");

struct SubtitleState_9843b0
{
    std::uint64_t        unk00;    // 00
    TextArray_9843b0     texts;    // 08
    BSSpinLock           lock;     // 20
    SpeakerHandle_9843b0 speaker;  // 28
};
static_assert(offsetof(SubtitleState_9843b0, lock) == 0x20, "lock offset");
static_assert(offsetof(SubtitleState_9843b0, speaker) == 0x28, "speaker offset");

struct HudNames_9843b0
{
    std::uint8_t unk00[0xA0];  // 00
    const char*  hudName;      // A0
};
static_assert(offsetof(HudNames_9843b0, hudName) == 0xA0, "hudName offset");

class MessageQueue_9843b0
{
public:
    void AddMessage_1b47f0(const char* const* a_menuName, std::uint32_t a_type, void* a_data);  // external: 0x1b47f0
};

extern MessageQueue_9843b0* g_messageQueue_21a05c0;  // external: 0x21a05c0
extern HudNames_9843b0*     g_hudNames_21a05c8;      // external: 0x21a05c8

void* CreateMessage_98dab0(std::uint32_t a_command, void* a_argument);  // external: 0x98dab0
void  RefreshTexts_9847c0(SubtitleState_9843b0* a_state);               // external: 0x9847c0
bool  ShowNext_984530(SubtitleState_9843b0* a_state);                   // external: 0x984530
void  SortTexts_984aa0(TextArray_9843b0* a_texts, SubtitleState_9843b0* a_state, std::uint32_t a_first, std::uint32_t a_last);  // external: 0x984aa0

void Function9843b0(SubtitleState_9843b0* a_state);  // compared: 0x9843b0
