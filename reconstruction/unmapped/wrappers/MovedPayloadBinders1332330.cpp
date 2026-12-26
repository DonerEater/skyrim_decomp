// Source exposure: mixed (type names of the executable; the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders12bb3a0 in unmapped/wrappers of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; captures, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1332330 MovedPayloadBinders1332330::Bind
// CI hash: 0x1332330 ??$Bind@VMovedCallableBase1332330@@VMovedCallable1332330@@$1?Cleanup_133b740@@YAXPEAV1@@Z$1?Cleanup_1331e30@@YAX0@ZUBundlesHandler1332330@@@MovedPayloadBinders1332330@@SA?AV?$UniquePtr@VMovedCallableBase1332330@@@bnet@@$$QEAUBundlesHandler1332330@@PEAX_K@Z
// 0x13b3060 MovedPayloadBinders1332330::Bind
// CI hash: 0x13b3060 ??$Bind@VMovedCallableBase13b3060@@VMovedCallable13b3060@@$1?Cleanup_13b46c0@@YAXPEAV1@@Z$1?Cleanup_13b2fa0@@YAX0@ZUHandler13b3060@@@MovedPayloadBinders1332330@@SA?AV?$UniquePtr@VMovedCallableBase13b3060@@@bnet@@$$QEAUHandler13b3060@@PEAX_K@Z
// Adapted bodies: Bind, as named in the header
#include "MovedPayloadBinders1332330.h"

#include <new>

// Logs the allocation, when that is wanted, before the callable goes to the heap.
template <class Interface, class Callable, void (*InlineCleanup)(Interface*), void (*HeapCleanup)(Interface*), class Capture>
bnet::UniquePtr<Interface> MovedPayloadBinders1332330::Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity)
{
    if (a_capacity >= sizeof(Callable)) {
        return bnet::UniquePtr<Interface>(new (a_storage) Callable(std::move(a_source)), InlineCleanup);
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
    return bnet::UniquePtr<Interface>(new (heap) Callable(std::move(a_source)), HeapCleanup);
}

template bnet::UniquePtr<MovedCallableBase1332330>
    MovedPayloadBinders1332330::Bind<MovedCallableBase1332330, MovedCallable1332330,
        Cleanup_133b740, Cleanup_1331e30, BundlesHandler1332330>(BundlesHandler1332330&&, void*, std::size_t);
template bnet::UniquePtr<MovedCallableBase13b3060>
    MovedPayloadBinders1332330::Bind<MovedCallableBase13b3060, MovedCallable13b3060, Cleanup_13b46c0, Cleanup_13b2fa0, Handler13b3060>(
        Handler13b3060&&, void*, std::size_t);
