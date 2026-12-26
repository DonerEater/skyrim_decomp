// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundMessageStack, size, bottomless, top, lastUpdateTime, message, id, iData, pData, spData, curveValue, next, prev: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundMessage, Pop, Clear, a_object, wasBottomless, message: GUESS(low)
// unkNN; NN is the offset: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../gamebryo/nimain/NiAVObject_f23b90.h"

#include <cstddef>
#include <cstdint>

// Keeps an object until it can be released safely.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// A message to the audio thread; the merged BSSoundMessage_cd4510.h has the class with another view of the members.
class SoundMessage
{
public:
    // The audio thread may still use the object, so it is not released here.
    ~SoundMessage()
    {
        if (spData) {
            QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(spData.get()));
            // NOTE: a quirk of the original, the reference is given back here although the message ends.
            spData = nullptr;
        }
    }

    std::uint32_t         message;        // 00
    std::uint32_t         id;             // 04
    std::int32_t          iData;          // 08
    std::uint32_t         unk0C;          // 0C
    void*                 pData;          // 10
    NiPointer<NiAVObject> spData;         // 18
    float                 curveValue[3];  // 20
    std::uint32_t         unk2C;          // 2C
    SoundMessage*         next;           // 30
    SoundMessage*         prev;           // 38
};
static_assert(sizeof(SoundMessage) == 0x40, "SoundMessage size");

// The messages that are free to use again.
class SoundMessageStack
{
public:
    ~SoundMessageStack();  // compared: 0xcd4fa0

    void          Clear();  // compared: 0xcd5210
    SoundMessage* Pop();    // callee at 0xcd5130

    std::uint32_t size;            // 00
    bool          bottomless;      // 04; an empty stack makes a new message instead of giving none
    SoundMessage* top;             // 08
    std::uint32_t lastUpdateTime;  // 10
};
static_assert(sizeof(SoundMessageStack) == 0x18, "SoundMessageStack size");
