// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1395af0, Target_1395af0, Client_1395af0, CheckFlag_1395af0, IsLoggingEnabled_1395af0, GetLevel_1395af0, FormatHandle_1395af0, LogA_1395af0, IsSecondaryEnabled_1395af0, LogB_1395af0, g_logLevel_1395af0, g_tag_1395af0, Notify, handle, unk08, active, unk1A, target, a_level, a_flags, a_handle, a_channel, a_tag, a_text, a_self, ptr: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

struct Target_1395af0
{
    void Notify();  // callee at 0x139afd0
};

struct Client_1395af0
{
    void*                           handle;     // 00
    std::uint8_t                    unk08[0x11]; // 08
    std::atomic<bool>               active;     // 19
    std::uint8_t                    unk1A[6];   // 1A
    std::shared_ptr<Target_1395af0> target;     // 20
};
static_assert(offsetof(Client_1395af0, active) == 0x19, "Client_1395af0::active offset");
static_assert(offsetof(Client_1395af0, target) == 0x20, "Client_1395af0::target offset");

extern std::int32_t g_logLevel_1395af0;
extern const char   g_tag_1395af0[];

bool        CheckFlag_1395af0(std::int32_t a_level, std::uint32_t a_flags);                  // callee at 0x128c360
bool        IsLoggingEnabled_1395af0();                                                      // callee at 0x128c380
std::int32_t GetLevel_1395af0(std::int32_t a_level);                                         // callee at 0x128c340
const char* FormatHandle_1395af0(void* a_handle);                                            // callee at 0x1308740
void        LogA_1395af0(std::uint32_t a_channel, const char* a_tag, const char* a_text);    // callee at 0x12f8170
bool        IsSecondaryEnabled_1395af0(std::uint32_t a_channel, std::int32_t a_level);       // callee at 0x128c1a0
void        LogB_1395af0(std::uint32_t a_channel, const char* a_tag, const char* a_text);    // callee at 0x12f81e0

void Function1395af0(Client_1395af0* a_self);  // compared: 0x1395af0
