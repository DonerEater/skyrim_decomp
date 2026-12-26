// Source exposure: mixed (the pinned image listing; BSSpinLock from the included bscore/BSSpinLock.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, reusing bscore/BSSpinLock.h.
// BSSpinLock, BSSpinLock::Unlock, owningThread, lockCount, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
// RtMgr_1521790, State_1521790, Pass_1521790, LockGuard_1521790, geom48, passEnum18, lock00, g_rtMgr_1521790, g_state_1521790, g_shader_1521790, GetTarget_1521790, SetTarget_1521790, GetLock_1521790, GetState_1521790, MakePass_1521790, RenderPass_1521790, ClearPass_1521790, ResetBatch_1521790, Function1521790: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

struct RtMgr_1521790;

struct State_1521790
{
    std::uint8_t unk00[0x48];
    void* geom48;
};

static_assert(offsetof(State_1521790, geom48) == 0x48, "layout");

struct Pass_1521790
{
    std::uint8_t unk00[0x18];
    std::uint32_t passEnum18;
};

static_assert(offsetof(Pass_1521790, passEnum18) == 0x18, "layout");

struct LockGuard_1521790
{
    BSSpinLock* lock00;

    // Acquires a_lock and stores its address in lock00.
    explicit LockGuard_1521790(BSSpinLock& a_lock);

    // Releases lock00 if non-null.
    ~LockGuard_1521790()
    {
        if (lock00 != nullptr) {
            lock00->Unlock();
        }
    }
};

static_assert(sizeof(LockGuard_1521790) == 0x08, "layout");

extern RtMgr_1521790 g_rtMgr_1521790;
extern State_1521790* g_state_1521790;
extern void* g_shader_1521790;

std::uint32_t GetTarget_1521790(RtMgr_1521790* a_mgr);
void SetTarget_1521790(RtMgr_1521790* a_mgr, std::uint32_t a_rt, std::uint32_t a_mode, std::uint32_t a_flags, bool a_arg5);
BSSpinLock* GetLock_1521790();
Pass_1521790* MakePass_1521790(void* a_shader, void* a_prop, void* a_geom, std::uint32_t a_passEnum, bool a_arg5, void* a_arg6);
void RenderPass_1521790(Pass_1521790* a_pass, std::uint32_t a_passEnum, bool a_arg3, bool a_arg4);
void ClearPass_1521790(Pass_1521790* a_pass);
void ResetBatch_1521790(void* a_arg);

// Returns the active global render state pointer.
inline State_1521790* GetState_1521790() { return g_state_1521790; }

void Function1521790(void* a_self);
