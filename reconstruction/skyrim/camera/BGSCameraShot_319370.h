// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ReleaseNodes, locationNode, targetNode, cameraNode, targetFadeNode, cameraHandle, VATS, commandList: CRASHLOGGER_PDB(59818@2026.10.24)
// soundID, assumeSuccess, state, Play: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoundHandleByName_ccb290: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// NiPointer, NiRefObject: declared and labelled in the included gamebryo/nimain/NiPointer.h
// BGSCameraShot_319370, SoundHandle_319370, ModelEntry_319370, ModelHandle_319370, AudioManager_319370: GUESS(low) STANDIN
// VATS_319370: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the suffix is the unit's
// unk00, unk08, unk0C, unk98, unk9C, unkB0, unkB1, unkB2, unk05, unk06, CommandList_319370, data, capacity, size, empty: GUESS(low)
// ReleaseModelEntry_20c650, GetAudioManager_cca610, Release, entry, old, a_entry, a_handle, a_name, a_flags, sound: GUESS(low)
// g_unk_219e55c, g_shotSoundPlaying_31df561, g_vats_31a5720, g_str_182d5d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct ModelEntry_319370;

// Drops one use of a loaded model entry.
void ReleaseModelEntry_20c650(ModelEntry_319370* a_entry);

// A handle to a loaded model entry.
struct ModelHandle_319370
{
    // Clears the handle, then drops the use it held.
    void Release()
    {
        if (entry) {
            ModelEntry_319370* const old = entry;
            entry = nullptr;
            ReleaseModelEntry_20c650(old);
        }
    }

    ModelEntry_319370* entry;  // 00
};

struct SoundHandle_319370
{
    // An empty handle: no sound yet.
    SoundHandle_319370() :
        soundID(0xFFFFFFFF),
        assumeSuccess(false),
        state(0)
    {
    }

    bool Play();  // 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint8_t  unk05;          // 05
    std::uint16_t unk06;          // 06
    std::uint32_t state;          // 08
};
static_assert(sizeof(SoundHandle_319370) == 0x0C, "sound handle size");

// The audio manager: only the lookup of a sound by its name.
class AudioManager_319370
{
public:
    void GetSoundHandleByName_ccb290(SoundHandle_319370* a_handle, const char* a_name, std::uint32_t a_flags);
};

AudioManager_319370* GetAudioManager_cca610();

// The queued kill-camera commands: an array of command pointers.
struct CommandList_319370
{
    // True when no command is queued.
    bool empty() const { return size == 0; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// A partial view of the kill-camera state: its command queue.
struct VATS_319370
{
    std::uint64_t      unk00;        // 00
    CommandList_319370 commandList;  // 08
};
static_assert(offsetof(VATS_319370, commandList) == 0x08, "command list offset");

extern std::uint32_t g_unk_219e55c;
extern bool g_shotSoundPlaying_31df561;
extern VATS_319370* g_vats_31a5720;
extern const char g_str_182d5d0[];

// A partial view of a camera shot: the nodes and model it holds while playing.
class BGSCameraShot_319370
{
public:
    virtual ~BGSCameraShot_319370();

    void ReleaseNodes();

    std::uint8_t           unk08[0x80];     // 08
    // The recorded layout shows plain node pointers; the compared code releases the node each one held, so they
    // are modelled as smart pointers.
    NiPointer<NiRefObject> locationNode;    // 88
    NiPointer<NiRefObject> targetNode;      // 90
    std::uint32_t          unk98;           // 98
    std::uint32_t          unk9C;           // 9C
    NiPointer<NiRefObject> cameraNode;      // A0
    NiPointer<NiRefObject> targetFadeNode;  // A8
    std::uint8_t           unkB0;           // B0
    bool                   unkB1;           // B1
    std::uint8_t           unkB2[0x06];     // B2
    ModelHandle_319370     cameraHandle;    // B8
};
static_assert(offsetof(BGSCameraShot_319370, locationNode) == 0x88, "location node offset");
static_assert(offsetof(BGSCameraShot_319370, cameraHandle) == 0xB8, "camera handle offset");
static_assert(sizeof(BGSCameraShot_319370) == 0xC0, "camera shot size");
