// Source exposure: mixed (local pinned-image analysis, community declarations, CrashLogger PDB names).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, BSShader, BSShaderProperty, BSRenderPass, BSGeometry, BSSpinLock, DrawCollectedLodLandscapeGeometry, ClearBSShaders, MakeRenderPass, SetupAndDrawPass, ClearRenderPass, BSGraphics::GetThreadRenderContextLock, shaderProperty, passEnum, itemsList, numItems, items, currItem: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, Unlock, next, item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderLockGuard, GeometryList, RemoveHead: GUESS(low)
// 0x15215b0 BSShaderAccumulator::DrawCollectedLodLandscapeGeometry
// CI hash: 0x15215b0 ?DrawCollectedLodLandscapeGeometry@BSShaderAccumulator@@QEAAXXZ
#include "BSShaderAccumulator_15215b0.h"

// Acquires the lock, counting recursion by the owning thread.
inline void BSSpinLock::Lock(std::uint32_t pauseAttempts)
{
    std::uint32_t myThreadID = GetCurrentThreadId();
    // Order subsequent owner load after thread id query.
    _mm_lfence();
    if (owningThread == myThreadID) {
        // Recursive acquisition on the owning thread.
        _InterlockedIncrement(&lockCount);
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        // Fast-path uncontended acquisition from zero to one.
        bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Back off briefly before re-testing the lock.
                _mm_pause();
                // Retry uncontended lock acquisition after pause.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000u) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Retry lock acquisition after yielding the thread.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            }
            // Order subsequent reads after acquiring ownership.
            _mm_lfence();
        }
        owningThread = myThreadID;
        // Publish new owning thread id to other cores.
        _mm_sfence();
    }
}

// Releases one level of the lock.
inline void BSSpinLock::Unlock()
{
    // Order owner check after protected critical-section loads.
    _mm_lfence();
    if (owningThread == GetCurrentThreadId()) {
        if (lockCount == 1) {
            owningThread = 0;
            // Publish cleared owner before releasing lock count.
            _mm_mfence();
            // Release final recursive count back to zero.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // Decrement nested recursive acquisition count.
            _InterlockedDecrement(&lockCount);
        }
    }
}

// Takes the lock for the guard's lifetime.
inline RenderLockGuard::RenderLockGuard(BSSpinLock* spinLock) : lock(spinLock)
{
    lock->Lock();
}

// Releases the lock.
inline RenderLockGuard::~RenderLockGuard()
{
    lock->Unlock();
}

// Draws all collected LOD landscape geometry entries under the render context lock and clears the list.
void BSShaderAccumulator::DrawCollectedLodLandscapeGeometry()
{
    ClearBSShaders(false);

    currItem = numItems;
    BSGeometry* geom = (currItem != 0) ? items[--currItem] : nullptr;
    while (geom) {
        BSShaderProperty* prop = geom->shaderProperty;
        RenderLockGuard guard(BSGraphics::GetThreadRenderContextLock());
        // NOTE: original binary passes null as the first argument to BSShader::MakeRenderPass here.
        BSRenderPass* pass = BSShader::MakeRenderPass(nullptr, prop, geom, 0x5C006075u, 0, nullptr);
        BSBatchRenderer::SetupAndDrawPass(pass, pass->passEnum, true, 0);
        BSRenderPass::ClearRenderPass(pass);
        geom = (currItem != 0) ? items[--currItem] : nullptr;
    }

    while (itemsList.count != 0) {
        itemsList.RemoveHead();
    }

    ClearBSShaders(false);
}
