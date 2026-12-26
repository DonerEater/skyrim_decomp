// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed8250 BSResource::CacheDrive::ResumeImpl
// CI hash: 0xed8250 ?ResumeImpl@CacheDrive@BSResource@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "CacheDrive_ed8250.h"

#include "unmapped/support/FreeFunction_edb1d0.h"

// Resumes the shared state, or lets go of it when it has finished.
void BSResource::CacheDrive::ResumeImpl()
{
    if (impl.ptr) {
        if (impl.ptr->state.load() == Impl::kFinished) {
            impl.Reset();
        } else {
            // The resume function's unit declares its own view of the shared state.
            Functionedb1d0(reinterpret_cast<CacheDriveImpl*>(impl.ptr));
        }
    }
}
