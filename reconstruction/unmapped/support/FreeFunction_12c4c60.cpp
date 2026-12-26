// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c4c60 bnet::Mods::ReportContent
// CI hash: 0x12c4c60 ?ReportContent@Mods@bnet@@YA_KPEAURequestAgent@@VBSContentId@BSPlatform@@HPEBDV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12c4c60.h"

#include <utility>

// Reports one piece of content to the service for the given reason and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Mods::ReportContent(RequestAgent* a_agent, BSPlatform::BSContentId a_id, int a_reason, const char* a_text, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        ReportInfo_12c4c60 report;
        report.contentId = a_id.GetText();
        report.reason = ToReportReason_12b43b0(a_reason);
        report.text = a_text;

        bnet::AsyncOperationProxy proxy = SendReportContent(*GetService(), &report, bnet::VoidCallback(Handler_1ae01b0(), &Destroy_12cbb30));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfc50);
        }
    }
    return number;
}
