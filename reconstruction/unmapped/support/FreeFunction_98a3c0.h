// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; bsshader/ShadowSceneNode_R5B.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except the lock bodies named on the next line.
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); Lock in the form of the accepted bscore/BSTEventSource_cf2b60.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RenderVolumetricLightingShadowMaps, GetThreadRenderContextLock, ClearBSShaders, SetupAndDrawPass, ClearRenderPass, MakeRenderPass, SetDepthStencilRenderTarget, SetRenderTarget, BSRenderPass, passEnum, accumulationHint, extraParam, LODMode_raw, UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderContextGuard, RenderTargetManager, RenderSingleton, unk48, SetRenderStateValue, g_shadowSceneNodes, g_renderTargetManager, g_renderSingleton, g_passShader, g_renderer, g_shadowmapSize, g_passTargetTable, g_renderStateValue, g_renderDirtyFlags: GUESS(low); shapes measured in the pinned image
// BSBatchRenderer, BSGeometry, BSShader, BSShaderProperty, geometry, shader, shaderProperty, attempts, myThreadID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics, BSShadowLight, BSSpinLock, GetCurrentThreadId, GetShadowCasterLightArrayEntry, Lock, a_pauseAttempts, Renderer, SetClearColorFromArray, ShadowSceneNode, Sleep, Unk_05, Unk_08, Unk_0C, Unlock, lockCount, owningThread, shadowMapCount, shadowmapDescriptors, shadowmapIndex: from bsshader/ShadowSceneNode_R5B.h, labelled there
// a_alpha, a_arg, a_flag, a_flags, a_geometry, a_lights, a_lock, a_mode, a_pass, a_passEnum, a_property, a_slice, a_slot, a_target, a_technique, a_value, acquired, guard, index, light, lock, pass, passFlags, property, sleeps, currentThread, unknown00: GUESS(low)
// The numbers 0x80 and 10000: OBSERVED; the values the image uses
#pragma once

#include "bsshader/ShadowSceneNode_R5B.h"

class UI3DSceneManager;
struct BSGeometry;
struct BSShader;
struct BSShaderProperty;

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* a_pass);

    BSShader* shader;  // 00
    BSShaderProperty* shaderProperty;  // 08
    BSGeometry* geometry;  // 10
    std::uint32_t passEnum;  // 18
    std::uint8_t accumulationHint;  // 1C
    std::uint8_t extraParam;  // 1D
    std::uint8_t LODMode_raw;  // 1E
};

struct BSShader
{
    BSRenderPass* MakeRenderPass(BSGeometry* a_geometry, BSShaderProperty* a_property, std::uint32_t a_passEnum, bool a_flag, BSShadowLight** a_lights);
};

class BSBatchRenderer
{
public:
    static void SetupAndDrawPass(BSRenderPass* a_pass, std::uint32_t a_technique, bool a_alpha, std::uint32_t a_flags);
};

class RenderTargetManager
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::int32_t a_slice, bool a_flag);
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::int32_t a_mode, bool a_flag);
};

struct RenderSingleton
{
    std::uint8_t unknown00[0x48];
    BSShaderProperty* unk48;  // 48
};

// Holds the lock of the render thread for as long as it lives.
class RenderContextGuard
{
public:
    // Takes the lock.
    explicit RenderContextGuard(BSSpinLock* a_lock) : lock(a_lock)
    {
        lock->Lock();
    }
    // Gives the lock back.
    ~RenderContextGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

BSSpinLock* GetThreadRenderContextLock();
void ClearBSShaders(std::uint32_t a_arg);

extern ShadowSceneNode* g_shadowSceneNodes[4];
extern RenderTargetManager g_renderTargetManager;
extern RenderSingleton* g_renderSingleton;
extern BSShader* g_passShader;
extern BSGraphics::Renderer g_renderer;
extern float g_shadowmapSize;
extern const std::uint32_t g_passTargetTable[];
extern std::uint32_t g_renderStateValue;
extern std::uint32_t g_renderDirtyFlags;

// Gives back one hold of the owning thread; the last one frees the lock.
// volatile: the interlocked intrinsics take volatile long*, and other threads spin on lockCount.
inline void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// Takes the lock. The owner only adds a hold; another thread polls, at most a_pauseAttempts times, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Stores a state value; a change marks the render state dirty.
inline void SetRenderStateValue(std::uint32_t a_value)
{
    if (g_renderStateValue != a_value) {
        g_renderStateValue = a_value;
        g_renderDirtyFlags |= 0x80;
    }
}

void RenderVolumetricLightingShadowMaps(UI3DSceneManager*);
