// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57d410, ThreadState_57d410, Player_57d410, GetThreadState_57d410, ApplyThreadState_57d410, HandleEvent_57d410, PostCommand_57d410, LogMessage_57d410, SetState_57d410, RunTask_57d410, TaskCallback_57d410, Shutdown_57d410, DefaultEvent_57d410, kIdleEvent_57d410, kStartEvent_57d410, g_busy_57d410, g_pending_57d410, g_started_57d410, g_finished_57d410, g_callback_57d410, g_manager_57d410, g_player_57d410, g_stateObject_57d410, g_queue_57d410, g_message_57d410, all members and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct ThreadState_57d410
{
    std::uint8_t unk00[0x100];  // 00
    void (*handler)();          // 100
};

extern "C" ThreadState_57d410* GetThreadState_57d410();  // callee at 0x1598ef0

struct Player_57d410
{
    std::uint8_t unk000[0x1A0];  // 000
    std::uint8_t actionPoint;    // 1A0
};

constexpr std::int32_t kIdleEvent_57d410 = 0;
constexpr std::int32_t kStartEvent_57d410 = 0x59;

void ApplyThreadState_57d410(ThreadState_57d410* a_state);  // callee at 0x1599430, declared only
void HandleEvent_57d410();                                   // address taken at 0x57d680
void PostCommand_57d410(void* a_manager, void* a_target, std::int32_t a_type, void* a_extra);  // callee at 0x1b47f0
void LogMessage_57d410(const char* a_text);                  // callee at 0x57ce90, declared only
void SetState_57d410(void* a_state, bool a_value);           // callee at 0x575e30, declared only
std::int64_t RunTask_57d410(void* a_queue, std::function<void()> a_task);  // callee at 0x1253d20, declared only
void TaskCallback_57d410();                                  // address taken at 0x57d050
void Shutdown_57d410(std::int32_t a_code);                   // callee at 0x57bcb0, declared only
void DefaultEvent_57d410(std::int32_t a_event);              // callee at 0x57c1b0, declared only

extern bool g_busy_57d410;
extern bool g_pending_57d410;
extern bool g_started_57d410;
extern bool g_finished_57d410;
extern void (*g_callback_57d410)(std::int32_t);
extern void* g_manager_57d410;
extern Player_57d410* g_player_57d410;
extern std::uint8_t g_stateObject_57d410[];
extern void* g_queue_57d410;
extern const char g_message_57d410[];

void Function57d410(std::int32_t a_event);  // compared: 0x57d410
