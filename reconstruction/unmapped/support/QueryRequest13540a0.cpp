// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: the shape of the constructors follows JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13540a0 QueryRequest13540a0::QueryRequest13540a0
// CI hash: 0x13540a0 ??0QueryRequest13540a0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1353b50@@@@@Z
// 0x1356220 QueryRequest1356220::QueryRequest1356220
// CI hash: 0x1356220 ??0QueryRequest1356220@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput1356220@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// 0x1357780 QueryRequest1357780::QueryRequest1357780
// CI hash: 0x1357780 ??0QueryRequest1357780@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: the shape of the constructors, from JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0)
#include "QueryRequest13540a0.h"

// Puts the text, the flag and the second text of a_input into the path; the source is optional, and the last header is set only when a_input asks for it.
QueryRequest13540a0::QueryRequest13540a0(std::shared_ptr<Holder1305930> a_source, const Input13540a0& a_input,
    RequestCallback<Reply1353b50>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1353b50>(kMethod10, const_cast<char*>(MakeQueryPath13540a0(g_path1af3d78, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, true);
    if (a_input.unk18) {
        SetHeader13d40c0(this, a_source);
    }
}

// Puts the two texts of a_input into the path; the source is optional, and the last header is set only when a_input asks for it.
QueryRequest1356220::QueryRequest1356220(std::shared_ptr<Holder1305930> a_source, const Input1356220& a_input,
    RequestCallback<Reply1356040>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1356040>(kMethod10, const_cast<char*>(MakeQueryPath1356220(g_path1af4490, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, true);
    if (a_input.unk10) {
        SetHeader13d40c0(this, a_source);
    }
}

// Puts the text, the flag and the second text of a_input into the path; the source is optional, and the last header is set only when a_input asks for it.
QueryRequest1357780::QueryRequest1357780(std::shared_ptr<Holder1305930> a_source, const Input13540a0& a_input,
    RequestCallback<Reply1357580>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1357580>(kMethod10, const_cast<char*>(MakeQueryPath13540a0(g_path1af4988, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, true);
    if (a_input.unk18) {
        SetHeader13d40c0(this, a_source);
    }
}
