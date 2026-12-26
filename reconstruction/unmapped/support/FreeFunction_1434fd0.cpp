// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1434fd0 Derived_1434fd0::Derived_1434fd0
// Adapted bodies: none
#include "FreeFunction_1434fd0.h"

// Constructs Derived_1434fd0, sets its URL from the session, and writes the request fields.
Derived_1434fd0::Derived_1434fd0(std::shared_ptr<Session_1434fd0> a_session, const char* a_param, void* a_context) :
    Base_1434fd0(g_endpoint_1434fd0, 0, a_context, 0x10)
{
    SetUrl(a_session->GetUrl());
    writer.Begin();
    writer.AddField(g_key1_1434fd0, a_param);
    writer.AddField(g_key2_1434fd0, FormatId_1434fd0(a_session->GetId()));
    writer.End();
}
