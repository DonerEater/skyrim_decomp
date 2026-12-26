// Source exposure: mixed (this project's unit for 0x1437200; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/LinkAccountRequest_1437200.cpp, checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1437410 ResolveLinkRequest_1437410::ResolveLinkRequest_1437410
// 0x1437660 ResolveExternalLinkRequest_1437660::ResolveExternalLinkRequest_1437660
// CI hash: 0x1437410 ??0ResolveLinkRequest_1437410@@QEAA@V?$shared_ptr@UState1305850@@@std@@00AEAUResponseHolder@@@Z
// CI hash: 0x1437660 ??0ResolveExternalLinkRequest_1437660@@QEAA@V?$shared_ptr@UState1305850@@@std@@00AEAUResponseHolder@@@Z
// Adapted bodies: the constructors, from LinkAccountRequest_1437200.cpp of this project, no outside source.
#include "ResolveLinkRequest_1437410.h"

// Sends the tokens of the two sessions that are to be settled, the one that is kept first.
ResolveLinkRequest_1437410::ResolveLinkRequest_1437410(SessionPointer1437000 a_session, SessionPointer1437000 a_selected, SessionPointer1437000 a_rejected, ResponseHolder& a_response) :
    SessionRequest1437000(Text_1b16a28, false, a_response, kPathPrefixId)
{
    Function13d70e0(GetSessionValue1305380(a_selected.get()));
    SetRejectedValue13d70d0(GetSessionValue1305380(a_rejected.get()));
    SetOwnValue13d70c0(GetSessionValue1305380(a_session.get()));
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b16af8, GetSessionToken1305590(a_selected.get()));
    AddJsonText(&body, Text_1b16b08, GetSessionToken1305590(a_rejected.get()));
    EndJsonObject(&body);
}

// The same request for a link with an external account, at its own path.
ResolveExternalLinkRequest_1437660::ResolveExternalLinkRequest_1437660(SessionPointer1437000 a_session, SessionPointer1437000 a_selected, SessionPointer1437000 a_rejected, ResponseHolder& a_response) :
    SessionRequest1437000(Text_1b16b18, true, a_response, kPathPrefixId)
{
    Function13d70e0(GetSessionValue1305380(a_selected.get()));
    SetRejectedValue13d70d0(GetSessionValue1305380(a_rejected.get()));
    SetOwnValue13d70c0(GetSessionValue1305380(a_session.get()));
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b16af8, GetSessionToken1305590(a_selected.get()));
    AddJsonText(&body, Text_1b16b08, GetSessionToken1305590(a_rejected.get()));
    EndJsonObject(&body);
}
