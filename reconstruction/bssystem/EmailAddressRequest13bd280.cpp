// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bd280 EmailAddressRequest13bd280::EmailAddressRequest13bd280
// CI hash: 0x13bd280 ??0EmailAddressRequest13bd280@@QEAA@V?$shared_ptr@VSession@@@std@@$$QEAU?$RequestCallback@UReply13bd880@@@@@Z
// Adapted bodies: none
#include "EmailAddressRequest13bd280.h"

// Keeps the address out of logs.
EmailAddressRequest13bd280::EmailAddressRequest13bd280(std::shared_ptr<Session> a_session, RequestCallback<Reply13bd880>&& a_callback) :
    WebRequest<Reply13bd880>(kServiceAccounts, g_ptr20d6110, kMethodGet, std::move(a_callback), false, false)
{
    HideResponseFieldValue(g_name1b04048);
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSession(a_session, false);
}
