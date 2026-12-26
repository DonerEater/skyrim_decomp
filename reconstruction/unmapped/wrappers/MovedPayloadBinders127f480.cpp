// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: written from the pinned image listing; the binder follows the merged MovedPayloadBinders1332ca0::Bind and MovedPayloadBinders1418cc0::Bind (unmapped/wrappers), with captures that hold one shared pointer.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x127f480 MovedPayloadBinders127f480<SharedCapture127f480>::Bind
// CI hash: 0x127f480 ?Bind@?$MovedPayloadBinders127f480@USharedCapture127f480@@@@SA?AV?$UniquePtr@V?$MovedCallableBase127f480@USharedCapture127f480@@@@@bnet@@$$QEAUSharedCapture127f480@@PEAX_K@Z
// 0x1332790 MovedPayloadBinders127f480<SharedCapture1332790>::Bind
// 0x13328c0 MovedPayloadBinders127f480<SharedCapture13328c0>::Bind
// 0x13329f0 MovedPayloadBinders127f480<SharedCapture13329f0>::Bind
// 0x1333570 MovedPayloadBinders127f480<SharedCapture1333570>::Bind
// 0x138c050 MovedPayloadBinders127f480<SharedCapture138c050>::Bind
// 0x138c280 MovedPayloadBinders127f480<SharedCapture138c280>::Bind
// 0x138c860 MovedPayloadBinders127f480<SharedCapture138c860>::Bind
// Adapted bodies: Bind, as named in the header
#include "MovedPayloadBinders127f480.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
template <class Capture>
bnet::UniquePtr<MovedCallableBase127f480<Capture>> MovedPayloadBinders127f480<Capture>::Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity)
{
    using Callable = MovedCallable127f480<Capture>;
    if (a_capacity >= sizeof(Callable)) {
        return bnet::UniquePtr<Interface>(new (a_storage) Callable(std::move(a_source)), Destroy);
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
    return bnet::UniquePtr<Interface>(new (heap) Callable(std::move(a_source)), DestroyAndFree);
}

template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture127f480>> MovedPayloadBinders127f480<SharedCapture127f480>::Bind(SharedCapture127f480&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture1332790>> MovedPayloadBinders127f480<SharedCapture1332790>::Bind(SharedCapture1332790&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture13328c0>> MovedPayloadBinders127f480<SharedCapture13328c0>::Bind(SharedCapture13328c0&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture13329f0>> MovedPayloadBinders127f480<SharedCapture13329f0>::Bind(SharedCapture13329f0&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture1333570>> MovedPayloadBinders127f480<SharedCapture1333570>::Bind(SharedCapture1333570&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture138c050>> MovedPayloadBinders127f480<SharedCapture138c050>::Bind(SharedCapture138c050&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture138c280>> MovedPayloadBinders127f480<SharedCapture138c280>::Bind(SharedCapture138c280&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase127f480<SharedCapture138c860>> MovedPayloadBinders127f480<SharedCapture138c860>::Bind(SharedCapture138c860&&, void*, std::size_t);
