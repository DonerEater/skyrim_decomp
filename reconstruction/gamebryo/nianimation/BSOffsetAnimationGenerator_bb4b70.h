// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSOffsetAnimationGenerator_bb4b70, BSOffsetAnimationGenerator_bb4b70::Update: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSOffsetAnimationGenerator_bb4b70::Advance_bb4e00, state, child: GUESS(low) STANDIN
// Generator_bb4b70, Generator_bb4b70::Slot00, Generator_bb4b70::GetClassType, ClipGenerator_bb4b70, animationId, GetClipClass_add7d0: GUESS(low) STANDIN
// AnimationLoader_bb4b70, AnimationLoader_bb4b70::Slot00, Slot01, Slot02, Slot03, AnimationLoader_bb4b70::IsReady, g_animationLoader_325bb90: GUESS(low) STANDIN
// TimerCommand_bb4b70, name, time, MonitorStream_bb4b70, start, current, capacity, end, AddTimerCommand_bb4b70, g_monitorStreamTlsIndex_325a8e0, g_timerBegin_1a03aa8, g_timerEnd_19c09c0: GUESS(low)
// a_index, a_name, a_context, a_animationId, unk00, unk38, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A timer command in the monitor stream: its name, then a time stamp.
struct TimerCommand_bb4b70
{
    const char* name;    // 00
    std::uint32_t time;  // 08
};
static_assert(sizeof(TimerCommand_bb4b70) == 0x10, "timer command size");

// The per-thread stream the timers write their commands to.
struct MonitorStream_bb4b70
{
    TimerCommand_bb4b70* start;     // 00
    TimerCommand_bb4b70* current;   // 08
    TimerCommand_bb4b70* capacity;  // 10
    TimerCommand_bb4b70* end;       // 18
};

extern std::uint32_t g_monitorStreamTlsIndex_325a8e0;
extern const char g_timerBegin_1a03aa8[];
extern const char g_timerEnd_19c09c0[];

// Appends one timer command to this thread's monitor stream while it has room.
inline void AddTimerCommand_bb4b70(const char* a_name)
{
    MonitorStream_bb4b70& stream = *static_cast<MonitorStream_bb4b70*>(TlsGetValue(g_monitorStreamTlsIndex_325a8e0));
    if (stream.current < stream.end) {
        TimerCommand_bb4b70* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

const void* GetClipClass_add7d0();

class Generator_bb4b70
{
public:
    virtual void Slot00();
    virtual const void* GetClassType();  // 01
};

class ClipGenerator_bb4b70 : public Generator_bb4b70
{
public:
    std::uint8_t unk08[0x68];     // 08
    std::uint16_t animationId;    // 70
};
static_assert(offsetof(ClipGenerator_bb4b70, animationId) == 0x70, "animation id offset");

class AnimationLoader_bb4b70
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool IsReady(void* a_context, std::uint16_t a_animationId);  // 04
};

extern AnimationLoader_bb4b70* g_animationLoader_325bb90;

class BSOffsetAnimationGenerator_bb4b70
{
public:
    void Update(void* a_context);  // compared: 0xbb4b70
    void Advance_bb4e00(void* a_context);

    std::uint8_t unk00[0x30];     // 00
    std::int64_t state;           // 30
    std::uint8_t unk38[0x28];     // 38
    Generator_bb4b70* child;      // 60
};
static_assert(offsetof(BSOffsetAnimationGenerator_bb4b70, child) == 0x60, "child offset");
