// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec2210, FileList_ec2210, FileEntry_ec2210, Name_ec2210, SystemFile_ec2210, ReadFileSize_ec2210, PackedSize_ec2210, kErrorMask, kHeaderSize, kRecordSize, path, name, text, entries, capacity, count, flags, handle, unk0C, Length, GetSize, ReadSize, a_path, a_mode, a_access, a_flag, a_unk, a_size, a_entry, a_files: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A pooled string.
struct Name_ec2210
{
    std::uint32_t Length() const;  // callee at 0xeb1380, declared only

    const char* text;  // 00
};

struct FileEntry_ec2210
{
    const char* path;  // 00
    Name_ec2210 name;  // 08
};

struct FileList_ec2210
{
    const FileEntry_ec2210* begin() const { return entries; }
    const FileEntry_ec2210* end() const { return entries + count; }

    FileEntry_ec2210* entries;   // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     count;     // 10
};

// An open file. The flag word holds the last error and two flags.
class SystemFile_ec2210
{
public:
    static constexpr std::uint32_t kErrorMask = 0x5FFFFFFF;

    SystemFile_ec2210(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_flag, std::uint64_t a_unk);  // callee at 0xebfd70, declared only
    ~SystemFile_ec2210();  // callee at 0xebfdc0, declared only

    std::uint32_t ReadSize(std::uint64_t* a_size);  // callee at 0xec0710, declared only

    // Gives the size of the file, or zero when it could not be opened. Returns the error.
    std::uint32_t GetSize(std::uint64_t& a_size)
    {
        std::uint32_t error = flags & kErrorMask;
        if (error == 0) {
            error = ReadSize(&a_size);
            flags = (flags & ~kErrorMask) | error;
        } else {
            a_size = 0;
        }
        return error;
    }

    std::uint32_t flags;   // 00
    void*         handle;  // 08
};
static_assert(sizeof(SystemFile_ec2210) == 0x10, "SystemFile_ec2210 size");

// Opens a file to read its size. Returns the error.
inline std::uint32_t ReadFileSize_ec2210(const char* a_path, std::uint64_t& a_size)
{
    SystemFile_ec2210 file(a_path, 0, 0, false, 0);
    return file.GetSize(a_size);
}

std::uint64_t Functionec2210(const FileList_ec2210* a_files);  // compared: 0xec2210
