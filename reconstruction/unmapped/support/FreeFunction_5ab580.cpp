// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ab580 Function5ab580
// Adapted bodies: none
#include "FreeFunction_5ab580.h"

// Builds a temporary payload from the active source when valid and dispatches request 0xDE to the global service.
std::int64_t Function5ab580()
{
    const Source_5ab580* source = GetSource_5ab580();
    if (!source)
    {
        return -1;
    }

    if (source->IsValid())
    {
        Payload_5ab580 payload(source);
        return g_service_5ab580->Dispatch(0xDE, &payload, source->str30.CStr(), source->str40.CStr(), 0);
    }

    return -1;
}
