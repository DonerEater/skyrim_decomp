// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: the shape of the constructors follows JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13627d0 JsonRequest13627d0::JsonRequest13627d0
// CI hash: 0x13627d0 ??0JsonRequest13627d0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13627d0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x13629a0 JsonRequest13627d0::JsonRequest13627d0
// CI hash: 0x13629a0 ??0JsonRequest13627d0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13629a0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: the shape of the constructors, from JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0)
#include "JsonRequest13627d0.h"

// Builds the path around the text of a_input and sends its items in the body.
JsonRequest13627d0::JsonRequest13627d0(std::shared_ptr<Holder1305930> a_source, const Input13627d0& a_input,
    RequestCallback<Reply1362720>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1362720>(kMethod10, const_cast<char*>(MakePath13540a0(g_path1af6d18, a_input.unk00, g_part1af6d30).text.Get()),
        kPriority2, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    WriteItems1362c90(ItemView13627d0(a_input.unk08.Get(), a_input.unk08.Size()));
}

// Does the same as the first constructor, with another first part of the path.
JsonRequest13627d0::JsonRequest13627d0(std::shared_ptr<Holder1305930> a_source, const Input13629a0& a_input,
    RequestCallback<Reply1362720>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1362720>(kMethod10, const_cast<char*>(MakePath13540a0(g_path1af6d00, a_input.unk00, g_part1af6d30).text.Get()),
        kPriority2, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    WriteItems1362c90(ItemView13627d0(a_input.unk08.Get(), a_input.unk08.Size()));
}
