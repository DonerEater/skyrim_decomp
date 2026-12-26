// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through BSTEventSink.h, community declarations; through ActorEquipManager_6dc5d0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SkyrimSpeechRecognition, SpeechRecognitionEvents, DeviceConnected, DeviceReady, Interference, Recognition, MenuOpenCloseEvent: EXE_RTTI
// SkyrimSpeechRecognition::sub_1409B8EA0: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimSpeechRecognition::unk28, ::unk30, ::form38, g_player3230778, g_actorEquipManager31a42f8: GUESS(low)
// Partial declaration for this unit: SkyrimSpeechRecognition_a66920.h, the header of the constructor's draft, still keeps its own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../skyrim_shared/actors/ActorEquipManager_6dc5d0.h"

namespace SpeechRecognitionEvents
{
    struct DeviceConnected;
    struct DeviceReady;
    struct Interference;
    struct Recognition;
}

class MenuOpenCloseEvent;

// Turns recognised speech into changes of what the player has equipped. The event functions are not declared here.
class SkyrimSpeechRecognition
    : public BSTEventSink<SpeechRecognitionEvents::DeviceConnected>,
      public BSTEventSink<SpeechRecognitionEvents::DeviceReady>,
      public BSTEventSink<SpeechRecognitionEvents::Interference>,
      public BSTEventSink<SpeechRecognitionEvents::Recognition>,
      public BSTEventSink<MenuOpenCloseEvent>
{
public:
    void sub_1409B8EA0();  // compared: 0xa66ff0

    std::uint8_t unk28[0x8];  // 28
    void* unk30;              // 30; the power to unequip, or null
    void* form38;             // 38; the shout or spell to equip, or null
};
static_assert(offsetof(SkyrimSpeechRecognition, unk30) == 0x30, "SkyrimSpeechRecognition::unk30 offset");
static_assert(offsetof(SkyrimSpeechRecognition, form38) == 0x38, "SkyrimSpeechRecognition::form38 offset");

extern Actor*             g_player3230778;              // 0x3230778
extern ActorEquipManager* g_actorEquipManager31a42f8;  // 0x31a42f8
