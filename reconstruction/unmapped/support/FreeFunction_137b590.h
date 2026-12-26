// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TimerTarget_137b590, TimerScope_137b590, MainBase_137b590, SubBase_137b590, TimerBase_137b590, Derived_137b590, g_logChannel_137b590, g_fmt_137b590, LogFilter_137b590, LogConsoleEn_137b590, LogVerbosity_137b590, LogSinkEn_137b590, LogConsole_137b590, LogSink_137b590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TimerTarget_137b590 {
    std::uint64_t unk00;   // 0x00
    std::int64_t time08;   // 0x08
    std::int64_t time10;   // 0x10
    std::int64_t time18;   // 0x18
};
static_assert(sizeof(TimerTarget_137b590) == 0x20, "TimerTarget_137b590 size");

struct TimerScope_137b590 {
    TimerScope_137b590(TimerTarget_137b590* a_target, std::int32_t a_mode, std::uint64_t a_arg);  // callee at 0x140bc70
    ~TimerScope_137b590();                                                                        // callee at 0x140bd80

    TimerTarget_137b590* target;  // 0x00
    std::int32_t mode;            // 0x08
    std::uint32_t unk0C;          // 0x0C
    std::uint64_t unk10;          // 0x10
};
static_assert(sizeof(TimerScope_137b590) == 0x18, "TimerScope_137b590 size");

class MainBase_137b590 {
public:
    virtual ~MainBase_137b590();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void OnCancelled(std::uint64_t a_code);  // +0x28
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual std::uint64_t Start();                   // +0x50
    virtual std::int32_t IsCancelled();              // +0x58

    std::uint8_t unk08[0x118];  // 0x08
};
static_assert(sizeof(MainBase_137b590) == 0x120, "MainBase_137b590 size");

class SubBase_137b590 {
public:
    virtual ~SubBase_137b590();
    virtual void Slot1();
    virtual const char* GetName();  // +0x10

    std::uint8_t unk08[0x20];  // 0x08
};
static_assert(sizeof(SubBase_137b590) == 0x28, "SubBase_137b590 size");

class TimerBase_137b590 {
public:
    virtual ~TimerBase_137b590();
    virtual std::uint64_t Function137b590(void* a_arg1, std::uint64_t a_arg2) = 0;

    std::uint8_t unk08[0x30];     // 0x08
    void* unk38;                  // 0x38
    std::uint64_t unk40;          // 0x40
    std::uint64_t unk48;          // 0x48
    std::uint64_t unk50;          // 0x50
    std::uint64_t unk58;          // 0x58
    TimerTarget_137b590 timer60;  // 0x60
};
static_assert(offsetof(TimerBase_137b590, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(TimerBase_137b590, timer60) == 0x60, "timer60 offset");

class Derived_137b590 : public MainBase_137b590, public SubBase_137b590, public TimerBase_137b590 {
public:
    // Executes a timed operation with cancellation check and optional diagnostic logging.
    std::uint64_t Function137b590(void* a_arg1, std::uint64_t a_arg2) override;  // compared: 0x137b590
};

extern std::uint32_t g_logChannel_137b590;
extern const char g_fmt_137b590[];

bool LogFilter_137b590(std::uint32_t a_channel, std::int32_t a_level);            // callee at 0x128c360
bool LogConsoleEn_137b590();                                                      // callee at 0x128c380
std::int32_t LogVerbosity_137b590(std::uint32_t a_channel);                       // callee at 0x128c340
bool LogSinkEn_137b590(std::int32_t a_level, std::uint32_t a_channel);            // callee at 0x128c1a0
void LogConsole_137b590(std::int32_t a_level, const char* a_fmt, ...);            // callee at 0x12f8170
void LogSink_137b590(std::int32_t a_level, const char* a_fmt, ...);               // callee at 0x12f81e0
