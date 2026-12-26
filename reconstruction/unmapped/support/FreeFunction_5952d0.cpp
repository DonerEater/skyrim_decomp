// Source exposure: mixed (the pinned image listing and its RTTI; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5952d0 Function5952d0
// CI hash: 0x5952d0 ?Function5952d0@@YAXPEAXURequest5952d0@@@Z
// 0x5953f0 Function5953f0
// CI hash: 0x5953f0 ?Function5953f0@@YAXPEAXURequest5952d0@@@Z
// 0x595510 Function595510
// CI hash: 0x595510 ?Function595510@@YAXPEAXURequest5952d0@@@Z
// Adapted bodies: none
#include "FreeFunction_5952d0.h"

// Sends query 13 for the number in the request, or for the default number when the request has none.
void Function5952d0(void*, Request5952d0 a_request)
{
    const std::uint32_t requested = a_request.unk18;
    ContentQuery5952d0  query;
    if (requested)
    {
        query.unk08 = requested;
    }
    else
    {
        query.unk08 = g_uint20d4fe0;
    }
    query.unk10 = 16;
    query.unk18 = 3;
    g_bnetRequester5952d0->Send(13, 13, query, &BSBethesdaPlatform5952d0::Add);
}

// The same for query 14.
void Function5953f0(void*, Request5952d0 a_request)
{
    const std::uint32_t requested = a_request.unk18;
    ContentQuery5952d0  query;
    if (requested)
    {
        query.unk08 = requested;
    }
    else
    {
        query.unk08 = g_uint20d4fe0;
    }
    query.unk10 = 17;
    query.unk18 = 2;
    g_bnetRequester5952d0->Send(14, 14, query, &BSBethesdaPlatform5952d0::Add);
}

// The same for query 15, which sets one number more.
void Function595510(void*, Request5952d0 a_request)
{
    const std::uint32_t requested = a_request.unk18;
    ContentQuery5952d0  query;
    if (requested)
    {
        query.unk08 = requested;
    }
    else
    {
        query.unk08 = g_uint20d4fe0;
    }
    query.unk18 = 2;
    query.unk10 = 11;
    query.unk14 = 1;
    g_bnetRequester5952d0->Send(15, 15, query, &BSBethesdaPlatform5952d0::Add);
}
