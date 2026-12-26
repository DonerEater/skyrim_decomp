// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBaseObject_1104880, hkReferencedObject_1104880, hkbSimulationControlCommand_1104880, hkbRaiseEventCommand_1104880: EXE_RTTI STANDIN; the merged declarations have no constructor for a new object
// CommandSink1104880, Send, callback, unk00, CommandSender1104880, SendSwitch, SendEvent, sink, memSizeAndFlags, referenceCount, SimulationCommand1104880, kCommand4, kCommand5, command: GUESS(low)
// characterId, global, eventId, a_command, a_characterId, a_eventId, a_on: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkBaseObject_1104880
{
public:
    virtual ~hkBaseObject_1104880() {}
};

class hkReferencedObject_1104880 : public hkBaseObject_1104880
{
public:
    hkReferencedObject_1104880() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

enum class SimulationCommand1104880 : std::uint8_t
{
    kCommand4 = 4,
    kCommand5 = 5
};

class hkbSimulationControlCommand_1104880 : public hkReferencedObject_1104880
{
public:
    explicit hkbSimulationControlCommand_1104880(SimulationCommand1104880 a_command) :
        command(a_command)
    {
    }

    alignas(8) SimulationCommand1104880 command;  // 10
};
static_assert(sizeof(hkbSimulationControlCommand_1104880) == 0x18, "hkbSimulationControlCommand size");

class hkbRaiseEventCommand_1104880 : public hkReferencedObject_1104880
{
public:
    hkbRaiseEventCommand_1104880(std::uint64_t a_characterId, std::int32_t a_eventId) :
        characterId(a_characterId),
        global(false),
        eventId(a_eventId)
    {
    }

    std::uint64_t characterId;  // 10
    bool          global;       // 18
    std::int32_t  eventId;      // 1C
};
static_assert(sizeof(hkbRaiseEventCommand_1104880) == 0x20, "hkbRaiseEventCommand size");

// Passes a command on to whoever listens.
class CommandSink1104880
{
public:
    void Send(hkReferencedObject_1104880* a_command);  // callee at 0x1123fe0, declared only

    std::uint64_t unk00;                       // 00
    void (*callback)(hkReferencedObject_1104880*);  // 08
};
static_assert(sizeof(CommandSink1104880) == 0x10, "CommandSink1104880 size");

class CommandSender1104880
{
public:
    void SendSwitch(bool a_on);                                                   // compared: 0x1104880
    void SendEvent(std::uint64_t a_characterId, const std::int32_t& a_eventId);  // compared: 0x11048e0

    std::uint8_t       unk00[0x10];  // 00
    CommandSink1104880 sink;         // 10
};
static_assert(offsetof(CommandSender1104880, sink) == 0x10, "sink offset");
