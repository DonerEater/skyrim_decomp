// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileLocation_ed4da0: EXE_RTTI STANDIN; a view of BSResource::LooseFileLocation with the prefix that can tell its length
// DoGetInfo1, DoGetInfo2, prefix, minimumAsyncPacketSize, asyncSupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathPrefix_ed4da0, Length: STANDIN GUESS(low); the pooled string of the community header; its length query is the merged Unlockeb1380::Functioneb1380
// Info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the two times are single numbers here
// LooseFile_ed4da0, IsGood, GetInfo, DoGetInfo, LoosePath_ed4da0, CopyPath_ed7070: GUESS(low); the opening, query and closing calls are the merged Functionebfd70, GetOpenFileInfo and Objebfdc0
// FileInfo_ed4da0, accessTime, modifyTime, createTime, fileSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; BSSystemFile::Info there
// path, nameStart, nameEnd, kMaxPath, kStateBits, data: GUESS(low)
// a_path, a_mode, a_access, a_create, a_sharing, a_info, a_location, a_prefix, a_buffer, a_nameStart, a_nameEnd, result, error, found, file: GUESS(low)
// BSSystemFile, BSSystemFile_ed62b0, ErrorCode_ed62b0, ToErrorCode: from LooseFileStream_ed62b0.h, labelled there
// Location, ErrorCode: from LocationTree_ed13b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "LocationTree_ed13b0.h"
#include "LooseFileStream_ed62b0.h"

namespace BSResource
{
    // When a resource was written and made, and how large it is.
    struct Info
    {
        std::uint64_t modifyTime;  // 00
        std::uint64_t createTime;  // 08
        std::uint64_t fileSize;    // 10
    };
    static_assert(sizeof(Info) == 0x18, "Info size");

    // What the operating system knows about an open file.
    struct FileInfo_ed4da0
    {
        std::uint64_t accessTime;  // 00
        std::uint64_t modifyTime;  // 08
        std::uint64_t createTime;  // 10
        std::uint64_t fileSize;    // 18
    };
    static_assert(sizeof(FileInfo_ed4da0) == 0x20, "FileInfo_ed4da0 size");

    // An operating-system file that keeps the result of its last call in its flags.
    class LooseFile_ed4da0 : public BSSystemFile_ed62b0
    {
    public:
        // The flag bits that are zero while nothing has failed.
        static constexpr std::uint32_t kStateBits = 0x5FFFFFFF;

        LooseFile_ed4da0(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_create, std::uint64_t a_sharing);  // callee at 0xebfd70
        ~LooseFile_ed4da0();                                                                                                          // callee at 0xebfdc0

        // True while no call has failed.
        bool IsGood() const { return (flags & kStateBits) == 0; }

        // Reads the file's times and size, and keeps the result.
        std::uint32_t GetInfo(FileInfo_ed4da0& a_info)
        {
            const std::uint32_t result = DoGetInfo(a_info);
            flags &= kStickyBits;
            flags |= result;
            return result;
        }

    private:
        std::uint32_t DoGetInfo(FileInfo_ed4da0& a_info);  // callee at 0xec08f0
    };

    // Copies a_path to a_buffer and finds where the last part of a_path starts and ends. Callee at 0xed7070, declared only; the merged
    // unmapped/support/FreeFunction_ed7070.h has it as CopyPath_ed7070.
    void CopyPath_ed7070(const char* a_path, char* a_buffer, const char** a_nameStart, const char** a_nameEnd);

    // The pooled string a location puts in front of every path.
    class PathPrefix_ed4da0
    {
    public:
        std::uint32_t Length();  // callee at 0xeb1380

        const char* data;  // 00
    };

    // A whole path in a buffer of its own, and where the last part of the given path starts and ends.
    struct LoosePath_ed4da0
    {
        static constexpr std::size_t kMaxPath = 260;

        LoosePath_ed4da0(PathPrefix_ed4da0& a_prefix, const char* a_path) :
            nameStart(a_path),
            nameEnd(a_path)
        {
            strcpy_s(path, kMaxPath, a_prefix.data);
            CopyPath_ed7070(a_path, path + a_prefix.Length(), &nameStart, &nameEnd);
        }

        char        path[kMaxPath];  // 000
        const char* nameStart;         // 108
        const char* nameEnd;        // 110
    };

    // A location backed by loose files.
    class LooseFileLocation_ed4da0 : public Location
    {
    public:
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;  // 06, compared: 0xed4ee0
        ErrorCode DoGetInfo2(const char* a_path, Info& a_info) override;                         // 07, compared: 0xed4da0

        PathPrefix_ed4da0 prefix;                  // 10
        std::uint32_t     minimumAsyncPacketSize;  // 18
        bool              asyncSupported;          // 1C
    };
    static_assert(offsetof(LooseFileLocation_ed4da0, prefix) == 0x10, "LooseFileLocation_ed4da0::prefix offset");
    static_assert(sizeof(LooseFileLocation_ed4da0) == 0x20, "LooseFileLocation_ed4da0 size");
}
