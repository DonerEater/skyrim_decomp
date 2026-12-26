// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TagA_600210, TagB_600210, TagC_600210, Mgr_600210, Target_600210, g_mgr_600210, g_target_600210, CallbackA_6006b0, CallbackB_600a20, CallbackC_600970, Trigger_95b110, Function600210, Init_1252210, RegisterA_1256ca0, RegisterB_12536d0, GetState_1253640, Check_12537a0, RegisterC_1257d50, unk00, flag0A, Notify_a686f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct TagA_600210 {};
struct TagB_600210 {};
struct TagC_600210 {};

void CallbackA_6006b0(TagA_600210);  // callee: 0x6006b0
void CallbackB_600a20(TagB_600210);  // callee: 0x600a20
void CallbackC_600970(TagC_600210);  // callee: 0x600970
void Trigger_95b110();               // callee: 0x95b110

struct Mgr_600210
{
    void         Init_1252210(std::uint32_t a_arg);                    // callee: 0x1252210
    void         RegisterA_1256ca0(std::function<void(TagA_600210)>);  // callee: 0x1256ca0
    void         RegisterB_12536d0(std::function<void(TagB_600210)>);  // callee: 0x12536d0
    std::int32_t GetState_1253640(std::uint32_t a_arg);                // callee: 0x1253640
    std::int32_t Check_12537a0();                                      // callee: 0x12537a0
    void         RegisterC_1257d50(std::function<void(TagC_600210)>);  // callee: 0x1257d50

    std::uint8_t unk00[0xA];
    bool         flag0A;
};
static_assert(offsetof(Mgr_600210, flag0A) == 0xA, "Mgr_600210::flag0A");

struct Target_600210
{
    void Notify_a686f0();  // callee: 0xa686f0
};

extern Mgr_600210*    g_mgr_600210;
extern Target_600210* g_target_600210;

void Function600210(std::uint32_t a_arg);  // compared: 0x600210
