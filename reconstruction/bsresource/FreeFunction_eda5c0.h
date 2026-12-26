// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DeleteCachedFiles_eda5c0, Location_eda5c0, LooseFileLocation_eda5c0, CacheDrive_eda5c0, CleanFilesFunctor_eda5c0, DoMount, DoUnmount, DoCreateStream, DoCreateAsyncStream, DoTraversePrefix, DoGetInfo1, DoGetInfo2, DoDelete: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ListState_eda5c0, kSkipBlanks, kCopyName, kFinished, kMaximumPath, GetPartition, DeleteFromAll, mounted, unknown10, unknown18, implementation, minimumAsyncPacketSize, partitions, partitionCount, asyncSupported, available, cacheDrive, a_name, a_index, a_nameList, a_functor, name, current, character, state, count, i: GUESS(low); the deletion of every file in a list of names from the cache drive
// partition: GUESS(low)
#pragma once

#include <cstdint>

// A place that files are read from.
class Location_eda5c0 {
public:
    virtual ~Location_eda5c0();                // 00
    virtual int DoMount();                     // 01
    virtual void DoUnmount();                  // 02
    virtual int DoCreateStream();              // 03
    virtual int DoCreateAsyncStream();         // 04
    virtual int DoTraversePrefix();            // 05
    virtual int DoGetInfo1();                  // 06
    virtual int DoGetInfo2();                  // 07
    virtual int DoDelete(const char* a_name);  // 08

    bool mounted;  // 08
};

class LooseFileLocation_eda5c0 : public Location_eda5c0 {
public:
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
};

// A drive that keeps copies of files, spread over several partitions.
class CacheDrive_eda5c0 : public Location_eda5c0 {
public:
    LooseFileLocation_eda5c0* GetPartition(std::uint32_t a_index)
    {
        return a_index < partitionCount ? &partitions[a_index] : nullptr;
    }

    void* implementation;                   // 10
    std::uint32_t minimumAsyncPacketSize;   // 18
    LooseFileLocation_eda5c0* partitions;   // 20
    std::uint32_t partitionCount;           // 28
    bool asyncSupported;                    // 2C
    bool available;                         // 2D
};

// Deletes a file from every partition of the drive.
struct CleanFilesFunctor_eda5c0 {
    void DeleteFromAll(const char* a_name) const
    {
        std::uint32_t count = cacheDrive.partitionCount;
        for (std::uint32_t i = 0; i < count; ++i) {
            Location_eda5c0* partition = cacheDrive.GetPartition(i);
            partition->DoDelete(a_name);
        }
    }

    CacheDrive_eda5c0& cacheDrive;  // 00
};

enum ListState_eda5c0 {
    kSkipBlanks,
    kCopyName,
    kFinished,
};

constexpr int kMaximumPath = 260;

void DeleteCachedFiles_eda5c0(const char* a_nameList, const CleanFilesFunctor_eda5c0& a_functor);  // compared: 0xeda5c0
