// Source exposure: mixed (pinned image listing; declarations of unmapped/wrappers/SboPayloadBinders1.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1258710 (reconstruction/unmapped/wrappers/SboPayloadBinders1.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: the compared function; adapted from this project's reconstruction of 0x1258710 (reconstruction/unmapped/wrappers/SboPayloadBinders1.cpp).
// 0x1386200 Owner1386200::Function1386200
// CI hash: 0x1386200 ??$Function1386200@UCapture1386200@@@Owner1386200@@SA?AUSboPayloadBinders1SboBinding@@AEAUCapture1386200@@PEAX_K@Z
#include "Owner1386200.h"

// Builds the callable in the given storage, or on the heap when it does not fit, and returns it with its cleanup routine.
template <class Capture>
SboPayloadBinders1SboBinding Owner1386200::Function1386200(Capture& source, void* storage, unsigned long long capacity)
{
    using Callable = CopyableCallable1386200<Capture>;
    SboPayloadBinders1SboBinding result;
    if (capacity >= sizeof(Callable))
    {
        result.instance = new (storage) Callable(std::move(source));
        result.cleanup = Cleanup_13884f0;
        return result;
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0))
    {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0)
        {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Callable));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024))
        {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Callable));
        }
    }
    void* heap = gAllocFn_3356368(sizeof(Callable));
    result.instance = new (heap) Callable(std::move(source));
    result.cleanup = Cleanup_1386040;
    return result;
}

template SboPayloadBinders1SboBinding Owner1386200::Function1386200<Capture1386200>(Capture1386200&, void*, unsigned long long);
