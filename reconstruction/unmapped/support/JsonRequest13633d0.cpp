// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: written from the pinned image listing; the three JSON steps follow RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13633d0 JsonRequest13633d0::JsonRequest13633d0
// CI hash: 0x13633d0 ??0JsonRequest13633d0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13633d0@@$$QEAU?$RequestCallback@UReply1363320@@@@@Z
// 0x13635b0 JsonRequest13633d0::JsonRequest13633d0
// CI hash: 0x13635b0 ??0JsonRequest13633d0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13635b0@@$$QEAU?$RequestCallback@UReply1363320@@@@@Z
// Adapted bodies: the JSON steps of the constructors, from RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.cpp
#include "JsonRequest13633d0.h"

// Builds the path around the first text of a_input and sends the second one in the body.
JsonRequest13633d0::JsonRequest13633d0(std::shared_ptr<Holder1305930> a_source, const Input13633d0& a_input,
    RequestCallback<Reply1363320>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1363320>(kMethod10, const_cast<char*>(MakePath13633d0(g_path1af7020, a_input.unk00, g_part1af7038).text.Get()),
        kPriority1, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    SetBodyType13d4050(this, g_type1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1af2648, a_input.unk08);
    EndJsonObject(&result);
}

// Does the same as the first constructor, with another first part of the path.
JsonRequest13633d0::JsonRequest13633d0(std::shared_ptr<Holder1305930> a_source, const Input13635b0& a_input,
    RequestCallback<Reply1363320>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1363320>(kMethod10, const_cast<char*>(MakePath13633d0(g_path1af7008, a_input.unk00, g_part1af7038).text.Get()),
        kPriority1, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    SetBodyType13d4050(this, g_type1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1af2648, a_input.unk08);
    EndJsonObject(&result);
}
