// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: drafted from the pinned image listing; the message layout follows the merged unit bsaudio/BSAudioManager_ccb540.h, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:632
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:106 resembles BSSoundMessage::BSSoundMessage (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSoundMessage::SetSPData and BSSoundMessage::~BSSoundMessage follow the merged units bsaudio/BSSoundMessage_cd4510.cpp and bsaudio/BSSoundMessage_cd2750.cpp;
// the constructor of BSSoundMessage follows src/f4global/f4g_141ace260.cpp:632 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSAudioManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, up to the flags
// BSSoundMessage, SOUND_MSG, frontQueue, messageQueues, flags, message, id, iData, pData, spData, next, prev: CRASHLOGGER_PDB(59818@2026.10.24); as in bsaudio/BSAudioManager_ccb540.h
// BSSoundMessage::SetSPData, vector3, curve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SoundMessageList, AddTail: CRASHLOGGER_PDB(59818@2026.10.24); as in bsaudio/BSAudioManager_ccb540.h, the compared bsaudio unit SoundMessageList_cd4e30 has a stand-in message
// NewMessage, IsRunning, kFlagRunning, g_audioLock3273958, g_audioManager3273930: GUESS(low); as in bsaudio/BSAudioManager_ccb540.h
// BSSpinLockGuard: from bscore/BSSpinLockGuard_ccc3d0.h; SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h; labelled there
// NiAVObject, NiPoint3, NiPointer: declared in gamebryo/nimain/NiAVObject_f23b90.h and the headers it includes
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
// Functionccc3d0, SOUND_MSG::Unk24, kMaxCurveValue, a_type, a_target, a_number, a_payload, a_object, a_vector, a_rhs, a_data, a_message, a_source, a_soundID, a_value1, a_value2, a_value3, a_value4, a_value5, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_ccc3d0.h"
#include "gamebryo/nimain/NiAVObject_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// Keeps an object until it can be released safely.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// The message this unit sends.
enum class SOUND_MSG
{
    Unk24 = 24
};

// One entry of the audio thread's message queues.
struct BSSoundMessage
{
    BSSoundMessage(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload, const NiPointer<NiAVObject>& a_object,
                   const NiPoint3& a_vector) :
        message(a_type),
        id(a_target),
        iData(a_number),
        pData(a_payload),
        spData(a_object),
        next(nullptr),
        prev(nullptr)
    {
        vector3[0] = a_vector.x;
        vector3[1] = a_vector.y;
        vector3[2] = a_vector.z;
    }
    // Hands the scene object over to be released later.
    // noinline: own body at 0xcd2750, compared by the merged unit bsaudio/BSSoundMessage_cd2750.cpp; the image calls it out of line
    __declspec(noinline) ~BSSoundMessage()
    {
        if (spData)
        {
            QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(spData));
            spData = nullptr;
        }
    }

    // Takes over what the message says; its place in a queue stays.
    BSSoundMessage& operator=(const BSSoundMessage& a_rhs)
    {
        message = a_rhs.message;
        id = a_rhs.id;
        iData = a_rhs.iData;
        pData = a_rhs.pData;
        SetSPData(a_rhs.spData);
        vector3[0] = a_rhs.vector3[0];
        vector3[1] = a_rhs.vector3[1];
        vector3[2] = a_rhs.vector3[2];
        return *this;
    }

    // Sets the scene object of the message; the object it held before is released later.
    // noinline: own body at 0xcd4510, compared by the merged unit bsaudio/BSSoundMessage_cd4510.cpp; the image calls it out of line
    __declspec(noinline) void SetSPData(const NiPointer<NiAVObject>& a_data)
    {
        if (spData)
        {
            QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(spData));
        }
        if (spData.get() != a_data.get())
        {
            spData = a_data;
        }
    }

    SOUND_MSG message;             // 00
    std::uint32_t id;              // 04
    std::int32_t iData;            // 08
    void* pData;                   // 10
    NiPointer<NiAVObject> spData;  // 18
    union
    {
        float vector3[3];
        std::uint16_t curve[5];
    };                     // 20
    BSSoundMessage* next;  // 30
    BSSoundMessage* prev;  // 38
};
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");

class SoundMessageList
{
public:
    void AddTail(BSSoundMessage* a_message);  // callee at 0xcd4e30
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// The lock of the message queues.
extern SpinLock6437f0 g_audioLock3273958;  // data at 0x3273958

// What runs the sounds (partial view, up to the flags).
class BSAudioManager
{
public:
    // Sends a sound five values from 0 to 100.
    void Functionccc3d0(std::uint32_t a_soundID, std::uint16_t a_value1, std::uint16_t a_value2, std::uint16_t a_value3, std::uint16_t a_value4,
                        std::uint16_t a_value5);  // compared: 0xccc3d0

    BSSoundMessage* NewMessage(const BSSoundMessage* a_source);  // callee at 0xccfe00

    static constexpr std::uint32_t kFlagRunning = 1;
    static constexpr std::uint16_t kMaxCurveValue = 100;

    // Whether the audio thread takes messages.
    bool IsRunning() const { return (flags & kFlagRunning) != 0; }

    std::int32_t      frontQueue;        // 000
    std::uint32_t     unk004;            // 004
    SoundMessageList* messageQueues[2];  // 008
    std::uint64_t     unk018[42];        // 018
    std::uint32_t     unk168;            // 168
    std::uint32_t     flags;             // 16C
};
static_assert(offsetof(BSAudioManager, flags) == 0x16C, "BSAudioManager::flags offset");

extern BSAudioManager* g_audioManager3273930;  // data at 0x3273930
