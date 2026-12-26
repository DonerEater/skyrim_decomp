// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringPtr_c2c330, ErrorInfo_c2c330, ReadResult_c2c330, BinaryReader_c2c330, PatchManager_c2c330, g_patchManager_c2c330, g_patchError_c2c330, PrePatch_c2c330, TagfilePatch_c2c330, LoadAndPatch: GUESS(low)
#pragma once

#include <cstdint>

struct StringPtr_c2c330
{
    void Assign(const char* a_text);

    const char* value; // 00
};

struct ErrorInfo_c2c330
{
    std::int32_t    code;    // 00
    std::uint32_t    unk04;   // 04
    StringPtr_c2c330 message; // 08
};

struct ReadResult_c2c330
{
    ~ReadResult_c2c330();

    std::uint64_t unk00; // 00
};

struct BinaryReader_c2c330
{
    BinaryReader_c2c330();
    ReadResult_c2c330 Read(void* a_stream, void* a_tracker);

    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

struct PatchManager_c2c330
{
    std::int32_t ApplyPatches(void* a_tracker, void* a_context);

    std::uint64_t unk00; // 00
};

extern PatchManager_c2c330* g_patchManager_c2c330;
extern const char           g_patchError_c2c330[];

std::int32_t PrePatch_c2c330(void* a_tracker, ErrorInfo_c2c330* a_error, PatchManager_c2c330* a_manager, void* a_context);

struct TagfilePatch_c2c330
{
    static std::int32_t LoadAndPatch(void* a_stream, void* a_tracker, ErrorInfo_c2c330* a_error, void* a_context);
};
