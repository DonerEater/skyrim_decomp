// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9a77c0, MemCtxScope_9a77c0, Elem_9a77c0, BaseObj_9a77c0, DerivedObj_9a77c0, TargetA_9a77c0, TargetB_9a77c0, SubMgr_9a77c0, Mgr_9a77c0, g_memCtx_9a77c0_tls_0x768, g_targetA_9a77c0, g_targetB_9a77c0, g_mgr_9a77c0, g_name_9a77c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_9a77c0_tls_0x768;

struct MemCtxScope_9a77c0
{
    explicit inline MemCtxScope_9a77c0(std::uint32_t ctx) : saved(g_memCtx_9a77c0_tls_0x768)
    {
        g_memCtx_9a77c0_tls_0x768 = ctx;
    }

    inline ~MemCtxScope_9a77c0()
    {
        g_memCtx_9a77c0_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

struct Elem_9a77c0
{
    Elem_9a77c0();
    ~Elem_9a77c0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(Elem_9a77c0) == 0x18, "Elem_9a77c0 size");

struct BaseObj_9a77c0
{
    virtual ~BaseObj_9a77c0() {}
};

struct DerivedObj_9a77c0 : BaseObj_9a77c0
{
    inline DerivedObj_9a77c0() : items(), count(1) {}
    ~DerivedObj_9a77c0() override = default;

    Elem_9a77c0   items[1];
    std::uint32_t count;
};
static_assert(offsetof(DerivedObj_9a77c0, items) == 0x08, "DerivedObj_9a77c0::items offset");
static_assert(offsetof(DerivedObj_9a77c0, count) == 0x20, "DerivedObj_9a77c0::count offset");

struct TargetB_9a77c0
{
    std::uint8_t unk00[0xC0];
    std::uint8_t dataC0[0xB8];
    struct Sub178
    {
        void Notify(std::uint32_t id, bool flag);
        std::uint64_t unk00;
    } sub178;
};
static_assert(offsetof(TargetB_9a77c0, dataC0) == 0xC0, "TargetB_9a77c0::dataC0 offset");
static_assert(offsetof(TargetB_9a77c0, sub178) == 0x178, "TargetB_9a77c0::sub178 offset");

struct TargetA_9a77c0
{
    void Register(void* data, std::uint32_t kind, std::uint32_t flags);
};

struct SubMgr_9a77c0
{
    void Dispatch(const char* name, BaseObj_9a77c0* obj);
};

struct Mgr_9a77c0
{
    std::uint8_t   unk00[0x10];
    SubMgr_9a77c0* sub;
};
static_assert(offsetof(Mgr_9a77c0, sub) == 0x10, "Mgr_9a77c0::sub offset");

extern TargetA_9a77c0* g_targetA_9a77c0;
extern TargetB_9a77c0* g_targetB_9a77c0;
extern Mgr_9a77c0*     g_mgr_9a77c0;
extern const char      g_name_9a77c0[];

// Registers and notifies target B under memory context 0x46, then dispatches a stack-allocated derived object.
void Function9a77c0();  // compared: 0x9a77c0
