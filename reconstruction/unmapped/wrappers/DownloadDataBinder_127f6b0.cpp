// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included header FreeFunction_13128e0.h).
// Code origin: written from the pinned image listing; Bind follows SboPayloadBinders1::Bind (unmapped/wrappers/SboPayloadBinders1.cpp) and the two callable classes follow unmapped/wrappers/CopyableCallable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x127f6b0 DownloadDataBinder::Bind
// CI hash: 0x127f6b0 ?Bind@DownloadDataBinder@@SA?AV?$ReleasingPtr@VDownloadCallable127f6b0@@@@$$QEAUDownloadDataClosure127f6b0@@PEAX_K@Z
// Adapted bodies: Bind from SboPayloadBinders1::Bind (unmapped/wrappers/SboPayloadBinders1.cpp); the constructors of the callables from unmapped/wrappers/CopyableCallable.h
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "DownloadDataBinder_127f6b0.h"

#include <new>
#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "../support/FreeFunction_128c1a0.h"
#include "../support/FreeFunction_128c360.h"
#include "../support/FreeFunction_128c380.h"
#include "../support/Obj12586a0.h"
#include "../support/Obj12586e0.h"

// Logs the allocation when the callable does not fit into the storage of the caller.
DownloadCallablePtr DownloadDataBinder::Bind(DownloadDataClosure127f6b0&& a_source, void* a_storage, std::size_t a_capacity)
{
    if (a_capacity >= sizeof(DownloadCallable127f6b0)) {
        return DownloadCallablePtr(new (a_storage) DownloadCallable127f6b0(std::move(a_source)), &Cleanup_1284e50);
    }
    if (!Function128c360(gLogChannel_20d5024, kLevel)) {
        // The merged declaration returns an unsigned number, but the image compares the level as a signed one.
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kLevel) {
            Obj12586a0::Function12586a0(kLevel, Text_1acd8d0, sizeof(DownloadCallable127f6b0));
        }
        if (Function128c1a0(kLevel, gLogChannel_20d5024)) {
            Obj12586e0::Function12586e0(kLevel, Text_1acd8d0, sizeof(DownloadCallable127f6b0));
        }
    }
    void* const heapBlock = gGlobalAllocFn(sizeof(DownloadCallable127f6b0));
    return DownloadCallablePtr(new (heapBlock) DownloadCallable127f6b0(std::move(a_source)), &Cleanup_127f300);
}
