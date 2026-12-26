// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbClipGenerator::Unk_0C: CRASHLOGGER_PDB(59818@2026.10.24); the body copies the object
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTrigger, a_localTime, a_event, a_relativeToEndOfClip, a_acyclic, a_isAnnotation: GUESS(low); CrashLogger puts 0xae9760 under hkbClipTriggerArray, as Create, after the object it makes
// hkbEventProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbClipGenerator::hkbClipGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbGenerator.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkQsTransform.h"
#include <cstddef>

struct hkbEventProperty;

class hkbClipGenerator : public hkbGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbClipGenerator(const hkbClipGenerator& a_rhs) noexcept;

    // The CrashLogger prototype (void, one parameter) does not fit this slot: the body uses only this
    // and returns the new copy, like the Clone slots of the other behaviour nodes.
    hkbClipGenerator* Unk_0C() const;

    // Adds an event that the clip sends at a_localTime.
    void AddTrigger(float a_localTime, const hkbEventProperty& a_event, bool a_relativeToEndOfClip, bool a_acyclic, bool a_isAnnotation);  // compared: 0xae9760

    hkStringPtr                  animationName;                       // 48
    hkRefPtr<hkReferencedObject> triggers;                            // 50
    float                        cropStartAmountLocalTime;            // 58
    float                        cropEndAmountLocalTime;              // 5C
    float                        startTime;                           // 60
    float                        playbackSpeed;                       // 64
    float                        enforcedDuration;                    // 68
    float                        userControlledTimeFraction;          // 6C
    std::uint16_t                animationBindingIndex;               // 70
    std::uint8_t                 mode;                                // 72
    std::uint8_t                 flags;                               // 73
    std::uint32_t                unk74;                               // 74
    hkArray<void>                animDatas;                           // 78
    hkRefPtr<hkReferencedObject> animationControl;                    // 88
    hkRefPtr<hkReferencedObject> originalTriggers;                    // 90
    void*                        mapperData;                          // 98
    void*                        binding;                             // A0
    void*                        mirroredAnimation;                   // A8
    hkQsTransform                extractedMotion;                     // B0
    hkArray<void>                echos;                               // E0
    float                        localTime;                           // F0
    float                        time;                                // F4
    float                        previousUserControlledTimeFraction;  // F8
    std::uint32_t                bufferSize;                          // FC
    std::uint32_t                echoBufferSize;                      // 100
    std::uint8_t                 atEnd;                               // 104
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
static_assert(offsetof(hkbClipGenerator, animationName) == 0x48, "hkbClipGenerator::animationName offset");
static_assert(offsetof(hkbClipGenerator, triggers) == 0x50, "hkbClipGenerator::triggers offset");
static_assert(offsetof(hkbClipGenerator, cropStartAmountLocalTime) == 0x58, "hkbClipGenerator::cropStartAmountLocalTime offset");
static_assert(offsetof(hkbClipGenerator, cropEndAmountLocalTime) == 0x5C, "hkbClipGenerator::cropEndAmountLocalTime offset");
static_assert(offsetof(hkbClipGenerator, startTime) == 0x60, "hkbClipGenerator::startTime offset");
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator::playbackSpeed offset");
static_assert(offsetof(hkbClipGenerator, enforcedDuration) == 0x68, "hkbClipGenerator::enforcedDuration offset");
static_assert(offsetof(hkbClipGenerator, userControlledTimeFraction) == 0x6C, "hkbClipGenerator::userControlledTimeFraction offset");
static_assert(offsetof(hkbClipGenerator, animationBindingIndex) == 0x70, "hkbClipGenerator::animationBindingIndex offset");
static_assert(offsetof(hkbClipGenerator, mode) == 0x72, "hkbClipGenerator::mode offset");
static_assert(offsetof(hkbClipGenerator, flags) == 0x73, "hkbClipGenerator::flags offset");
static_assert(offsetof(hkbClipGenerator, unk74) == 0x74, "hkbClipGenerator::unk74 offset");
static_assert(offsetof(hkbClipGenerator, animDatas) == 0x78, "hkbClipGenerator::animDatas offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, originalTriggers) == 0x90, "hkbClipGenerator::originalTriggers offset");
static_assert(offsetof(hkbClipGenerator, mapperData) == 0x98, "hkbClipGenerator::mapperData offset");
static_assert(offsetof(hkbClipGenerator, binding) == 0xA0, "hkbClipGenerator::binding offset");
static_assert(offsetof(hkbClipGenerator, mirroredAnimation) == 0xA8, "hkbClipGenerator::mirroredAnimation offset");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "hkbClipGenerator::extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "hkbClipGenerator::echos offset");
static_assert(offsetof(hkbClipGenerator, localTime) == 0xF0, "hkbClipGenerator::localTime offset");
static_assert(offsetof(hkbClipGenerator, time) == 0xF4, "hkbClipGenerator::time offset");
static_assert(offsetof(hkbClipGenerator, previousUserControlledTimeFraction) == 0xF8, "hkbClipGenerator::previousUserControlledTimeFraction offset");
static_assert(offsetof(hkbClipGenerator, bufferSize) == 0xFC, "hkbClipGenerator::bufferSize offset");
static_assert(offsetof(hkbClipGenerator, echoBufferSize) == 0x100, "hkbClipGenerator::echoBufferSize offset");
static_assert(offsetof(hkbClipGenerator, atEnd) == 0x104, "hkbClipGenerator::atEnd offset");
