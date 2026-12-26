// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::FileChunk: EXE_RTTI; from the type of the callback that the callers at 0x12ea910 and 0x12eacb0 pass
// DownloadStarter, DownloadStarter::Start, FileChunkCallback, DownloadParams_12e4300, SendDownloadFile: GUESS(low); DownloadStarter is an empty object, not the merged bnet::FileDownloader of FreeFunction_13751f0.h, which has data
// Everything else: declared and labelled in the included header
#pragma once

#include <memory>

#include "FreeFunction_12e1aa0.h"

namespace bnet {
class FileChunk;
}  // namespace bnet

struct DownloadParams_12e4300;
using FileChunkCallback = bnet::Callback<std::shared_ptr<bnet::FileChunk>, bnet::HttpResponseInfo>;

// Starts downloads.
class DownloadStarter
{
public:
    bnet::AsyncOperationProxy Start(const DownloadParams_12e4300& a_params, const FileChunkCallback& a_callback);  // callee at 0x13726b0
};

// The image has one copy of FailRequest for this callback type; the merged Obj12db1b0.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<FileChunkCallback>&& a_callback);  // callee at 0x12db1b0

bnet::AsyncOperationProxy SendDownloadFile(const DownloadParams_12e4300& a_params, const FileChunkCallback& a_callback);  // compared: 0x12e4300
