// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync.
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSBethesdaPlatform_12543a0::DownloadBinaryDataAsync, BNetResult_12543a0, bEnablePlatform, pModsManager, apContentId, aiProjectId, aiBranchId, apFileName, auiFileSize, aCallback, contentId, projectId, branchId, fileName, fileSize, callback: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// BSModsManager_12ceef0, BSBethesdaPlatform_12543a0: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// kNoRequest12543a0, unk00, unk08, unk09, unk0B, unk0C, unk10: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <functional>

// The result code handed to the callback; its values are not used here.
enum class BNetResult_12543a0 : int
{
};

// The result when no request is passed on.
constexpr std::uint64_t kNoRequest12543a0 = 0xFFFFFFFFFFFFFFFF;

// What the code uses of BSModsManager.
struct BSModsManager_12ceef0
{
    // Not reconstructed here; guess: starts the download.
    std::uint64_t DownloadBinaryDataAsync(char const* contentId, std::uint64_t projectId, std::uint64_t branchId, char const* fileName, std::uint64_t fileSize, std::function<void(BNetResult_12543a0, std::uint64_t, char const*)> callback);  // callee at 0x12ceef0
};

// Partial view of BSBethesdaPlatform: bEnablePlatform and pModsManager; the unknown members only keep the places.
struct BSBethesdaPlatform_12543a0
{
    // When unk09 and bEnablePlatform are set and there is a mods manager, passes the request on and returns its result;
    // otherwise returns all ones. The callback is taken by value.
    std::uint64_t DownloadBinaryDataAsync(char const* apContentId, std::uint64_t aiProjectId, std::uint64_t aiBranchId, char const* apFileName, std::uint64_t auiFileSize, std::function<void(BNetResult_12543a0, std::uint64_t, char const*)> aCallback);

    std::uint64_t          unk00;            // 00
    std::uint8_t           unk08;            // 08
    bool                   unk09;            // 09
    bool                   bEnablePlatform;  // 0A
    std::uint8_t           unk0B;            // 0B
    std::uint32_t          unk0C;            // 0C
    std::uint64_t          unk10[25];        // 10
    BSModsManager_12ceef0* pModsManager;     // D8
};
