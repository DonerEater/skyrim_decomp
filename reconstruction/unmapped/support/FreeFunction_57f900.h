// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57f900, Self57f900, Vec57f900, Mgr57f900, Msg57f900, Target57f900, Check57f900, NotifyMgr57f900, Callback57f900, GetTarget57f900, g_mgr_57f900, g_inputMgr_57f900, sub50, begin00, end08, Size, flag128, ptr00, fn08, q10, q18, flags20, w24, VFunc58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Self57f900
{
    std::uint8_t unk00[0x50];
    void* sub50;
};
static_assert(offsetof(Self57f900, sub50) == 0x50, "Self57f900::sub50 offset");

struct Vec57f900
{
    void* const* begin00;
    void* const* end08;

    // Returns the number of elements in the span.
    std::size_t Size() const
    {
        return static_cast<std::size_t>(end08 - begin00);
    }
};
static_assert(offsetof(Vec57f900, begin00) == 0x00, "Vec57f900::begin00 offset");
static_assert(offsetof(Vec57f900, end08) == 0x08, "Vec57f900::end08 offset");

struct Mgr57f900
{
    std::uint8_t unk00[0x128];
    std::uint8_t flag128;
};
static_assert(offsetof(Mgr57f900, flag128) == 0x128, "Mgr57f900::flag128 offset");

struct Msg57f900
{
    const void* ptr00;
    void (*fn08)();
    std::uint64_t q10;
    std::uint64_t q18;
    std::uint32_t flags20;
    std::uint16_t w24;

    // Initializes default zero fields for a dispatch message.
    Msg57f900()
    {
        ptr00 = nullptr;
        q18 = 0;
        q10 = 0;
        w24 = 0;
    }
};
static_assert(offsetof(Msg57f900, ptr00) == 0x00, "Msg57f900::ptr00 offset");
static_assert(offsetof(Msg57f900, fn08) == 0x08, "Msg57f900::fn08 offset");
static_assert(offsetof(Msg57f900, q10) == 0x10, "Msg57f900::q10 offset");
static_assert(offsetof(Msg57f900, q18) == 0x18, "Msg57f900::q18 offset");
static_assert(offsetof(Msg57f900, flags20) == 0x20, "Msg57f900::flags20 offset");
static_assert(offsetof(Msg57f900, w24) == 0x24, "Msg57f900::w24 offset");
static_assert(sizeof(Msg57f900) == 0x28, "Msg57f900 size");

struct Target57f900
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
    // Submits a_msg to the target at vtable offset 0x58.
    virtual void VFunc58(const Msg57f900* a_msg);
};

// Returns true when a_sub should suppress handling of the event code.
extern bool Check57f900(void* a_sub);

// Toggles state on a_mgr according to a_enable.
extern void NotifyMgr57f900(Mgr57f900* a_mgr, bool a_enable);

// Callback function pointer stored in Msg57f900::fn08.
extern void Callback57f900();

// Retrieves the dispatch target from a_inputMgr.
extern Target57f900* GetTarget57f900(void* a_inputMgr);

// Global manager singleton pointer.
extern Mgr57f900* g_mgr_57f900;

// Global input manager singleton pointer.
extern void* g_inputMgr_57f900;

// Dispatches event codes 0x16 and 0x17 to the global manager and input dispatch target unless suppressed by a_self->sub50.
void Function57f900(Self57f900* a_self, std::uint32_t a_code, const Vec57f900* a_vec);
