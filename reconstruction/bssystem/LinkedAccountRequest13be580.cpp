// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13be580 LinkedAccountRequest13be580::LinkedAccountRequest13be580
// CI hash: 0x13be580 ??0LinkedAccountRequest13be580@@QEAA@V?$shared_ptr@VSession@@@std@@AEBI$$QEAU?$RequestCallback@UReply13b8930@@@@@Z
// Adapted bodies: none
#include "LinkedAccountRequest13be580.h"

// Keeps the number of the service, and keeps the addresses out of logs.
LinkedAccountRequest13be580::LinkedAccountRequest13be580(std::shared_ptr<Session> a_session, const std::uint32_t& a_service,
        RequestCallback<Reply13b8930>&& a_callback) :
    WebRequest<Reply13b8930>(kServiceAccounts, g_ptr20d6120, kMethodGet, std::move(a_callback), false, true),
    service(a_service)
{
    HideResponseFieldValue(g_name1b04048);
    HideResponseFieldValue(g_name1b04058);
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSession(a_session, false);
}
