// Source exposure: mixed (the pinned image listing; community declarations and sibling-build declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc5170 RequestEntrybc5170
// CI hash: 0xbc5170 ?RequestEntrybc5170@@YA?AW4RequestResult@@PEBDAEAVEntryHandle_bc8c30@@_NIAEBVRequestArguments_bc8c30@@@Z
// Adapted bodies: none.
#include "FreeFunction_bc5170.h"

// Asks the entry database for the file with this path. Without a path nothing is asked and the result is left alone.
// A request that is neither found nor pending empties it.
RequestResult RequestEntrybc5170(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch, std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments)
{
    RequestResult result = kNoPath;
    if (a_path && *a_path) {
        PathBuffer buffer;
        buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix20c5a40);
        result = static_cast<EntryDatabase_bc8c30*>(Global32045f0::unk)->Request(buffer.text, a_result, a_allowSearch, a_priority, a_arguments);
        if (result != kFound && result != kPending) {
            a_result.Reset();
        }
    }
    return result;
}
