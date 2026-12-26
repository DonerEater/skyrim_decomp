// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Stepper_afe840::Step, TlsGetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MonitorStream_afe840, Command, ListCommand, Stepper_afe840, Step, GetThreadStream, BeginList, AddTimer, name, time, stepName, start, current, bufferEnd, capacity, GenerateStep_afe840, ApplyStep_afe840, g_monitorStreamSlot_afe840: GUESS(low); a timed step and its timer stream
// g_timerBeginList_afe840, g_timerBeginStep_afe840, g_timerNextStep_afe840, g_timerEndList_afe840: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_afe840;    // data: 0x325a8e0
extern const char    g_timerBeginList_afe840[];     // data: 0x19e4050
extern const char    g_timerBeginStep_afe840[];     // data: 0x19e4080
extern const char    g_timerNextStep_afe840[];      // data: 0x19e4038
extern const char    g_timerEndList_afe840[];       // data: 0x19ba240

// The timer events of one thread.
class MonitorStream_afe840
{
public:
    struct Command
    {
        const char*   name;  // 00
        std::uint32_t time;  // 08
    };

    struct ListCommand
    {
        const char*   name;       // 00
        std::uint32_t time;       // 08
        const char*   stepName;   // 10
    };

    static MonitorStream_afe840* GetThreadStream()
    {
        return static_cast<MonitorStream_afe840*>(TlsGetValue(g_monitorStreamSlot_afe840));
    }

    // Events are dropped once the buffer is full; the time is the low half of the processor's cycle counter.
    static void BeginList(const char* a_listName, const char* a_stepName)
    {
        MonitorStream_afe840* stream = GetThreadStream();
        if (stream->current < stream->capacity) {
            ListCommand* command = reinterpret_cast<ListCommand*>(stream->current);
            command->name = a_listName;
            command->stepName = a_stepName;
            // cycle counter: the timer event stores its low half
            command->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = reinterpret_cast<char*>(command + 1);
        }
    }

    static void AddTimer(const char* a_name)
    {
        MonitorStream_afe840* stream = GetThreadStream();
        if (stream->current < stream->capacity) {
            Command* command = reinterpret_cast<Command*>(stream->current);
            command->name = a_name;
            // cycle counter: the timer event stores its low half
            command->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = reinterpret_cast<char*>(command + 1);
        }
    }

    char* start;      // 00
    char* current;    // 08
    char* bufferEnd;  // 10
    char* capacity;   // 18
};

void GenerateStep_afe840(void* a_context, void* a_data, void* a_output, std::int32_t a_flags);        // callee at 0xafe130
void ApplyStep_afe840(void* a_context, void* a_data, std::int32_t a_count, float a_deltaTime);       // callee at 0xaff070

// Partial view: one step run inside timers.
class Stepper_afe840
{
public:
    static void Step(void* a_context, void* a_data, void* a_output, void* a_modifiers, std::int32_t a_count, float a_deltaTime);
};
