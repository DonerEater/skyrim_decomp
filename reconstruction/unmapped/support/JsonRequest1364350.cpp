// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: written from the pinned image listing; the three JSON steps follow RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1364350 JsonRequest1364350::JsonRequest1364350
// CI hash: 0x1364350 ??0JsonRequest1364350@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput1364350@@$$QEAU?$RequestCallback@UReply13642a0@@@@@Z
// 0x1364560 JsonRequest1364350::JsonRequest1364350
// CI hash: 0x1364560 ??0JsonRequest1364350@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput1364560@@$$QEAU?$RequestCallback@UReply13642a0@@@@@Z
// Adapted bodies: the JSON steps of the constructors, from RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.cpp
#include "JsonRequest1364350.h"

// Builds the path around the first text of a_input and sends the name of a kind and two texts in the body.
JsonRequest1364350::JsonRequest1364350(std::shared_ptr<Holder1305930> a_source, const Input1364350& a_input,
    RequestCallback<Reply13642a0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13642a0>(kMethod10, const_cast<char*>(MakePath13633d0(g_path1af73d0, a_input.unk00, g_part1af73e8).text.Get()),
        kPriority1, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    SetBodyType13d4050(this, g_type1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1af7738, Owner13d2900::Function13d2900(a_input.unk08));
    AddJsonText(&result, g_name18eee68, a_input.unk10);
    AddJsonText(&result, g_name1af7748, a_input.unk18);
    EndJsonObject(&result);
}

// Does the same as the first constructor, with another first part of the path.
JsonRequest1364350::JsonRequest1364350(std::shared_ptr<Holder1305930> a_source, const Input1364560& a_input,
    RequestCallback<Reply13642a0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13642a0>(kMethod10, const_cast<char*>(MakePath13633d0(g_path1af73b8, a_input.unk00, g_part1af73e8).text.Get()),
        kPriority1, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    SetBodyType13d4050(this, g_type1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1af7738, Owner13d2900::Function13d2900(a_input.unk08));
    AddJsonText(&result, g_name18eee68, a_input.unk10);
    AddJsonText(&result, g_name1af7748, a_input.unk18);
    EndJsonObject(&result);
}
