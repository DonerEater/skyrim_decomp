// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_9_o2.cpp:322
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSMusicSingleTrack::DoFinish, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_9_o2.cpp (CC0-1.0).
// BGSMusicSingleTrack, BGSMusicTrack, BSSoundHandle, BSAudioManager, trackStatus, GetSingleton, finaleID, cuePoints, nextCuePoint, soundID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicSingleTrack::DoFinish, BSSoundHandle::FadeOutAndRelease, BSAudioManager::BuildSoundDataFromFile, trackHandle, finaleHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPlaybackPosition, SetSoundCategory, SecondsToMilliseconds, ClampFadeTimeSeconds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FloatArray, ResourceID, file, extension, directory, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, GetTrackKind, SoundCategoryForm, data, capacity, size, unk0C, unk14, unk20, unk54, unk5C, lastPosition, FindNextCuePoint, IsEmpty, kPaletteKind, kFinishing, kFinished, kMusicCategoryObject, kFinaleFlags, kFinalePriority, kFinaleFade, kStopFade, kSecondsPerMillisecond, unk04, GetDefaultObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundCategory;

struct ResourceID
{
    std::uint32_t file;       // 0
    std::uint32_t extension;  // 4
    std::uint32_t directory;  // 8
};

struct BSSoundHandle
{
    bool          FadeOutAndRelease(std::uint16_t a_milliseconds);                         // callee at 0xcc9ee0
    std::uint32_t GetPlaybackPosition();                                                   // callee at 0xcc9c80
    void          SetSoundCategory(BSISoundCategory* a_category, std::uint32_t a_fade);  // callee at 0xcc9790

    std::uint32_t soundID;     // 00
    std::uint8_t  unk04[0x8];  // 04
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromFile(BSSoundHandle& a_handle, const ResourceID& a_file, std::uint32_t a_flags, std::uint32_t a_priority, void* a_unused);  // callee at 0xccb170
};

namespace BSAudioUtil
{
std::uint32_t SecondsToMilliseconds(float a_seconds);  // callee at 0xcd4820
std::uint16_t ClampFadeTimeSeconds(float a_seconds);   // callee at 0xcd4860
}

class SoundCategoryBase
{
public:
    std::uint8_t unk00[0x30];  // 00
};

class BSISoundCategory
{
public:
    void* unk00;  // 00
};

// guess: the sound category form; its interface part follows the form parts.
class SoundCategoryForm : public SoundCategoryBase, public BSISoundCategory
{
};

SoundCategoryForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

// The times of the cue points in seconds.
struct FloatArray
{
    bool IsEmpty() const { return size == 0; }

    float*        data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(FloatArray) == 0x18, "FloatArray size");

class BGSMusicTrack
{
public:
    virtual ~BGSMusicTrack();                                    // 00
    virtual void Slot01();                                       // 01
    virtual void Slot02();                                       // 02
    virtual void Slot03();                                       // 03
    virtual void DoFinish(bool a_immediate, float a_fadeTime);  // 04
    virtual void Slot05();                                       // 05
    virtual void Slot06();                                       // 06
    virtual void Slot07();                                       // 07
    virtual std::uint32_t GetTrackKind();                        // 08

    std::uint32_t trackStatus;  // 08
    std::uint8_t  unk0C[0x14];  // 0C
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    void DoFinish(bool a_immediate, float a_fadeTime) override;  // 04

    // The first cue point after the given time, or the first of all when none is left.
    static std::uint32_t FindNextCuePoint(const FloatArray& a_cuePoints, float a_seconds)
    {
        std::uint32_t result = 0;
        bool found = false;
        for (std::uint32_t i = 0; i < a_cuePoints.size && !found; ++i) {
            if (a_cuePoints.data[i] > a_seconds) {
                result = i;
                found = true;
            }
        }
        return result;
    }

    std::uint8_t  unk20[0xC];    // 20
    ResourceID    finaleID;      // 2C
    FloatArray    cuePoints;     // 38
    std::uint32_t nextCuePoint;  // 50
    std::uint32_t unk54;         // 54
    std::uint32_t lastPosition;  // 58
    std::uint8_t  unk5C[0xC];    // 5C
    BSSoundHandle trackHandle;   // 68
    BSSoundHandle finaleHandle;  // 74
};
static_assert(offsetof(BGSMusicSingleTrack, finaleID) == 0x2C, "finaleID offset");
static_assert(offsetof(BGSMusicSingleTrack, nextCuePoint) == 0x50, "nextCuePoint offset");
static_assert(offsetof(BGSMusicSingleTrack, trackHandle) == 0x68, "trackHandle offset");
static_assert(offsetof(BGSMusicSingleTrack, finaleHandle) == 0x74, "finaleHandle offset");
