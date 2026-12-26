// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5cd0 Function8e5cd0
// Adapted bodies: none
#include "FreeFunction_8e5cd0.h"

// Runs a pathing request using the shared task table on worker threads, or directly and deletes the temporary result otherwise.
bool Function8e5cd0(void*, const SmartPtr_8e5cd0<Request_8e5cd0>& a_request, SolutionPtr_8e5cd0& a_solution)
{
    TaskletMgr_8e5cd0* const mgr = GetTaskletMgr_ec3870();
    const unsigned long      threadId = GetCurrentThreadId();
    if (mgr->VFunc03(threadId)) {
        Result_8e5cd0* result = GetTaskTable_4d45c0()->Find_11f3ed0(a_request);
        if (!result) {
            result = a_request.ptr->CreateResult_VFunc10(a_solution);
            GetTaskTable_4d45c0()->Insert_11f3dd0(a_request, result);
        }

        const bool ok = result->VFunc01();
        if (ok && a_solution.ptr != result->solution10) {
            result->solution10->CopyTo_11d9f40(a_solution.ptr);
        }
        return ok;
    }

    Result_8e5cd0* const result = a_request.ptr->CreateResult_VFunc10(a_solution);
    const bool           ok = result->VFunc01();
    delete result;
    return ok;
}
