// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c4f90 FactorsRequest13c4f90::FactorsRequest13c4f90
// CI hash: 0x13c4f90 ??0FactorsRequest13c4f90@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUFactorParams13c4f90@@$$QEAU?$RequestCallback@UReply13c5450@@@@@Z
// Adapted bodies: none
#include "FactorsRequest13c4f90.h"

// The region of the session is used when the caller gives none.
FactorsRequest13c4f90::FactorsRequest13c4f90(std::shared_ptr<Session> a_session, const FactorParams13c4f90& a_params,
        RequestCallback<Reply13c5450>&& a_callback) :
    WebRequest<Reply13c5450>(kServiceFactors, g_ptr20d6148, kMethodPost, std::move(a_callback), false, true)
{
    SetDefaultHeaders();
    const char* region = a_params.region;
    if (IsEmpty128eed0(region)) {
        region = a_session->GetCountry() ? GetCountryName(a_session->GetCountry()) : nullptr;
    }
    result.BeginObject();
    result.BeginArray(g_name1b089f0);
    result.BeginElement();
    result.Add(g_name1974148, g_text1b089f8);
    result.Add(g_name1978594, GetAgeGroupName(a_params.ageGroup));
    result.EndObject();
    result.BeginElement();
    result.Add(g_name1974148, g_text1b08a04);
    result.Add(g_name1978594, IsEmpty128eed0(region) ? g_text17eaaa0 : region);
    result.EndObject();
    result.EndArray();
    result.EndObject();
}
