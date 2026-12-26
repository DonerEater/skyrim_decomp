// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function585fb0, Service585fb0, Callback585fb0, GetSlot585fb0, GetParam585fb0, CallbackFn585fb0, Dispatch585fb0, OnError585fb0, g_slot_585fb0, g_curVal_585fb0, g_savedVal_585fb0, g_flag_585fb0, g_dispatcher_585fb0, g_ctx_585fb0, VFuncF8, fn00, flags08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Service585fb0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    // Virtual method at vtable offset 0xF8 invoked with a_param and a_arg.
    virtual void VFuncF8(std::uint32_t a_param, void* a_arg);
};

struct Callback585fb0
{
    void (*fn00)();
    std::uint32_t flags08;
};
static_assert(offsetof(Callback585fb0, fn00) == 0x00, "Callback585fb0::fn00 offset");
static_assert(offsetof(Callback585fb0, flags08) == 0x08, "Callback585fb0::flags08 offset");
static_assert(sizeof(Callback585fb0) == 0x10, "Callback585fb0 size");

// Global handles and state updated when handling events 0x49 and 0x4B.
extern std::uint64_t g_slot_585fb0;
extern std::uint64_t g_curVal_585fb0;
extern std::uint64_t g_savedVal_585fb0;
extern bool g_flag_585fb0;
extern void* g_dispatcher_585fb0;
extern void* g_ctx_585fb0;

// Imported accessor returning a pointer to the active Service585fb0 pointer slot.
extern "C" __declspec(dllimport) Service585fb0** __stdcall GetSlot585fb0(std::uint64_t* a_slot);

// Returns the parameter passed to Service585fb0::VFuncF8.
extern std::uint32_t GetParam585fb0();

// Callback target registered with Dispatch585fb0 for event 0x49.
extern void CallbackFn585fb0();

// Dispatches callback a_cb for message id a_id on a_dispatcher and returns a status code.
extern std::int64_t Dispatch585fb0(void* a_dispatcher, std::uint32_t a_id, Callback585fb0 a_cb, void* a_extra);

// Reports error code a_code to a_ctx when Dispatch585fb0 returns -1.
extern void OnError585fb0(void* a_ctx, std::uint32_t a_code);

// Handles event codes 0x49 and 0x4B and returns true if handled, or false otherwise.
bool Function585fb0(std::uint32_t a_event);
