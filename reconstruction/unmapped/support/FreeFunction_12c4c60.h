// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::ReportContent: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// Handler_1ae01b0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendReportContent: GUESS(low); named after the request name that the function records
// Destroy_12cbb30, gRequestName_1adfc50, ReportInfo_12c4c60, ToReportReason_12b43b0, contentId, reason, text, a_reason, a_text: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest, BSPlatform::BSContentId and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAsyncRequest.h"
#include "BSContentId.h"

// What the service is told about the report.
struct ReportInfo_12c4c60
{
    const char*   contentId = nullptr;  // 00
    std::uint64_t unk08 = 0;            // 08, never set
    std::uint64_t reason = 0;           // 10, a one-based number
    const char*   text = nullptr;       // 18
    std::uint64_t unk20 = 0;            // 20, never set
};
static_assert(offsetof(ReportInfo_12c4c60, unk20) == 0x20, "ReportInfo_12c4c60::unk20 offset");

// Handles the reply; it captures nothing.
struct Handler_1ae01b0
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbb30(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12cbb30

bnet::AsyncOperationProxy SendReportContent(Service_12e8b90* a_service, const ReportInfo_12c4c60* a_report, const bnet::VoidCallback& a_callback);  // callee at 0x12e5210

std::uint64_t ToReportReason_12b43b0(int a_reason);  // callee at 0x12b43b0; the merged Owner12b43b0_12b43b0.h has it in an unnamed class, with a 32-bit result, but this caller stores all 64 bits

// The name of the request; the text is not reproduced.
extern const char gRequestName_1adfc50[];

namespace bnet { namespace Mods {
std::uint64_t ReportContent(RequestAgent* a_agent, BSPlatform::BSContentId a_id, int a_reason, const char* a_text, BSPlatform::ResultCallback a_callback);  // compared: 0x12c4c60
}}  // namespace bnet::Mods
