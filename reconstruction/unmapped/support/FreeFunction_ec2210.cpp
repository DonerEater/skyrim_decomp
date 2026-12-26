// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xec2210 Functionec2210
#include "FreeFunction_ec2210.h"

// Gives the room that one file needs: its record, the letters of its name, and its contents.
static inline std::uint64_t PackedSize_ec2210(const FileEntry_ec2210& a_entry)
{
    constexpr std::uint64_t kRecordSize = 10;

    std::uint64_t size = a_entry.name.Length() + kRecordSize;
    std::uint64_t contentSize = 0;
    if (ReadFileSize_ec2210(a_entry.path, contentSize) == 0) {
        size += contentSize;
    }
    return size;
}

// Adds up the room that a pack of the listed files needs: a header and what each file takes.
// A file that cannot be opened counts without its contents.
std::uint64_t Functionec2210(const FileList_ec2210* a_files)
{
    constexpr std::uint64_t kHeaderSize = 8;

    std::uint64_t total = kHeaderSize;
    if (a_files->count != 0) {
        for (const FileEntry_ec2210& entry : *a_files) {
            total += PackedSize_ec2210(entry);
        }
    }
    return total;
}
