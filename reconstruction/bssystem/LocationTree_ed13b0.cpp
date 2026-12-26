// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed13b0 BSResource::LocationTree::DoCreateAsyncStream
// CI hash: 0xed13b0 ?DoCreateAsyncStream@LocationTree@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VAsyncStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// BSResource::LocationTree::DoCreateAsyncStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 4 of the LocationTree vtable
// Adapted bodies: none
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // Opens an asynchronous stream from the first location, falling back to the second.
    ErrorCode LocationTree::DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly)
    {
        ErrorCode result = ErrorCode::kNone;
        if (lhs) {
            result = lhs->CreateAsyncStream(a_path, a_out, a_location, a_readOnly);
            if (result == ErrorCode::kNone) {
                return result;
            }
        }
        if (rhs) {
            result = rhs->CreateAsyncStream(a_path, a_out, a_location, a_readOnly);
        }
        return result;
    }
}
