// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Request1373ed0 (bssystem) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after the merged FreeFunction_1487f30 and RefreshSessionRequest1413ff0 in unmapped/support; the base class is that of the merged WebRequest_1353b50.h. Offsets, callees and data are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1373ff0 Request1373ff0::Request1373ff0
// CI hash: 0x1373ff0 ??0Request1373ff0@@QEAA@PEBDAEBUToken1373ff0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x1487cb0 Request1487cb0::Request1487cb0
// CI hash: 0x1487cb0 ??0Request1487cb0@@QEAA@PEBDAEBUToken1373ff0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x13bc1a0 Request13bc1a0::Request13bc1a0
// CI hash: 0x13bc1a0 ??0Request13bc1a0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply13bc1a0@@@@@Z
// Adapted bodies: the calls that fill in the request, from the constructors in bssystem/Request1373ed0.cpp of the pull request, after Function1487f30 and the constructor of RefreshSessionRequest1413ff0
#include "Request1373ff0.h"

// The base class takes the path as a pointer to data that may change, so each constructor casts the const away.

// Names the value that is presumably kept out of logs, sets the headers, with a_headerText among them, and writes a JSON
// object with the text of a_token.
Request1373ff0::Request1373ff0(const char* a_headerText, const Token1373ff0& a_token, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix0A, const_cast<char*>(g_path1afa908), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, true)
{
    HideRequestValue(this, g_name1afaa60);
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4890(this, a_headerText);
    SetHeader13d4050(this, g_contentType1af2398);
    const char* const tokenText = a_token.text.Get();
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1afaa60, tokenText);
    EndJsonObject(&result);
}

// Does the same for another path.
Request1487cb0::Request1487cb0(const char* a_headerText, const Token1373ff0& a_token, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix13, const_cast<char*>(g_path1b21428), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, true)
{
    HideRequestValue(this, g_name1afaa60);
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4890(this, a_headerText);
    SetHeader13d4050(this, g_contentType1af2398);
    const char* const tokenText = a_token.text.Get();
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1afaa60, tokenText);
    EndJsonObject(&result);
}

// Names the values that are presumably kept out of logs, one of the request and seven of the answer, sets the headers and
// writes a JSON object with a_sessionToken.
Request13bc1a0::Request13bc1a0(const char* a_sessionToken, RequestCallback<Reply13bc1a0>&& a_callback) :
    WebRequest<Reply13bc1a0>(kPathPrefix10, const_cast<char*>(g_path20d6100), kPriority, static_cast<RequestCallback<Reply13bc1a0>&&>(a_callback), false, true)
{
    HideRequestValue(this, g_name1b06fb0);
    HideResponseValue(this, g_name1b04038);
    HideResponseValue(this, g_name1b06fc0);
    HideResponseValue(this, g_name18eece4);
    HideResponseValue(this, g_name1b06fd8);
    HideResponseValue(this, g_name1b03828);
    HideResponseValue(this, g_name1b04068);
    HideResponseValue(this, g_name1b04080);
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4050(this, g_contentType1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1b06fb0, a_sessionToken);
    EndJsonObject(&result);
}
