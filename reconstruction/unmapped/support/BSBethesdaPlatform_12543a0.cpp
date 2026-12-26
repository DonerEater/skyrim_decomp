// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12543a0 BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync
// CI hash: 0x12543a0 ?DownloadBinaryDataAsync@BSBethesdaPlatform_12543a0@@QEAA_KPEBD_K10_KV?$function@$$A6AXW4BNetResult_12543a0@@_KPEBD@Z@std@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142570000_6_o2.cpp:230
// Adapted bodies: BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync, from src/f4staging/f4blk_142570000_6_o2.cpp (0x142576490) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSBethesdaPlatform_12543a0.h"

// When unk09 and bEnablePlatform are set and there is a mods manager, passes the request on and returns its result;
// otherwise returns all ones. The callback is taken by value.
std::uint64_t BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync(const char* apContentId, std::uint64_t aiProjectId, std::uint64_t aiBranchId, const char* apFileName,
                                                                  std::uint64_t auiFileSize,
                                                                  std::function<void(BNetResult_12543a0, std::uint64_t, const char*)> aCallback)
{
    std::uint64_t result = kNoRequest12543a0;
    if (unk09 && bEnablePlatform && pModsManager) {
        result = pModsManager->DownloadBinaryDataAsync(apContentId, aiProjectId, aiBranchId, apFileName, auiFileSize, aCallback);
    }
    return result;
}
