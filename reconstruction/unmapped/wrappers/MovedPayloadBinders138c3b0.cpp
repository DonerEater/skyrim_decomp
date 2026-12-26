// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: adapted from MovedPayloadBinders1418cc0 in unmapped/wrappers of the open pull request 4108 at 37670cbba4 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; the capture, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138c3b0 MovedPayloadBinders138c3b0::Bind
// CI hash: 0x138c3b0 ??$Bind@UCapture138c3b0@@$1?Cleanup_1398730@@YAXXZ$1?Cleanup_138bc10@@YAXXZ@MovedPayloadBinders138c3b0@@SA?AUSboPayloadBinders3SboBinding@@$$QEAUCapture138c3b0@@PEAX_K@Z
// Adapted bodies: Bind, as named in the header
// Names as labelled in the header.
#include "MovedPayloadBinders138c3b0.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
template <class Capture, SboPayloadBinders3CleanupFunction* InlineCleanup, SboPayloadBinders3CleanupFunction* HeapCleanup>
SboPayloadBinders3SboBinding MovedPayloadBinders138c3b0::Bind(Capture&& a_source, void* a_storage, unsigned long long a_capacity)
{
    using Callable = MovedCallable138c3b0<Capture>;
    SboPayloadBinders3SboBinding result;
    if (a_capacity >= sizeof(Callable)) {
        result.instance = new (a_storage) Callable(std::move(a_source));
        result.cleanup = InlineCleanup;
        return result;
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Callable));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Callable));
        }
    }
    void* heap = gAllocFn_3356368(sizeof(Callable));
    result.instance = new (heap) Callable(std::move(a_source));
    result.cleanup = HeapCleanup;
    return result;
}

template SboPayloadBinders3SboBinding MovedPayloadBinders138c3b0::Bind<Capture138c3b0, Cleanup_1398730, Cleanup_138bc10>(Capture138c3b0&&, void*, unsigned long long);
