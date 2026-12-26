// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxLoadUpdateSync, mutex, GFxMovieDataDef, Allocator, allocPtr, memAvailable, lastBlock, heap, LoadTaskDataBase, allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadTaskData, loadDataHeap, imageHeap, fileURL, movieInfo, fileAttributes, metadata, metadataSize, loadStatus, frameLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// updateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieLoadInfo::version, GFxMovieLoadInfo, totalBytes, frameRect, frameRate, frameCount, swfFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// condition, GFxExporterInfo, Set, GFxExporterInfo::version, prefix, name, format, flags, exporter, LoadStatus, kFileLoaded: GUESS(low)
// kLoadFinished, SetMovieInfo, NotifyLoadStatus: GUESS(low)
#pragma once

#include "GMutex_d7dbe0.h"
#include "GRectF.h"
#include "GString_cff530.h"

// Tells other threads how far a file has been loaded.
class GFxLoadUpdateSync : public GRefCountImpl
{
public:
    GMutex         mutex;      // 10
    GWaitCondition condition;  // 38
    void*          unk40;      // 40
};
static_assert(sizeof(GFxLoadUpdateSync) == 0x48, "GFxLoadUpdateSync size");

// Which program wrote the file, and with which settings.
class GFxExporterInfo
{
public:
    void Set(std::uint16_t a_format, std::uint32_t a_version, const char* a_name, const char* a_prefix, std::uint32_t a_flags, void* a_images);  // callee at 0xdf67f0

    std::uint32_t version;  // 00
    const char*   prefix;   // 08
    const char*   name;     // 10
    std::uint16_t format;   // 18
    std::uint32_t flags;    // 1C
    GString       unk20;    // 20
    GString       unk28;    // 28
    void*         unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
};
static_assert(sizeof(GFxExporterInfo) == 0x48, "GFxExporterInfo size");

// The first part of a movie file.
struct GFxMovieLoadInfo
{
    std::uint32_t   totalBytes;  // 00
    std::uint32_t   version;     // 04
    GRectF          frameRect;   // 08
    float           frameRate;   // 18
    std::uint32_t   frameCount;  // 1C
    std::uint32_t   swfFlags;    // 20
    std::uint32_t   unk24;       // 24
    GFxExporterInfo exporter;    // 28
};
static_assert(sizeof(GFxMovieLoadInfo) == 0x70, "GFxMovieLoadInfo size");

// The data of a movie file. Only its classes for loading are declared.
class GFxMovieDataDef
{
public:
    // Sets aside memory that is freed together with the movie.
    class Allocator
    {
    public:
        void*         allocPtr;      // 00
        std::uint64_t memAvailable;  // 08
        void*         lastBlock;     // 10
        GMemoryHeap*  heap;          // 18
    };

    class LoadTaskDataBase : public GRefCountImpl
    {
    public:
        Allocator allocator;  // 10
        void*     unk30;      // 30
    };
    static_assert(sizeof(LoadTaskDataBase) == 0x38, "GFxMovieDataDef::LoadTaskDataBase size");

    // What the thread that loads the file has found so far. A partial view: more fields follow, and its virtual functions are not declared.
    class LoadTaskData : public LoadTaskDataBase
    {
    public:
        enum LoadStatus : std::uint32_t
        {
            kFileLoaded = 1,
            kLoadFinished = 2
        };

        void SetMovieInfo(const GFxMovieLoadInfo& a_info);  // compared: 0xd7dbe0

        // Tells the waiting threads about progress.
        void NotifyLoadStatus(LoadStatus a_status, std::int32_t a_frame)
        {
            GMutex::Locker locker(&updateSync->mutex);
            frameLoading = a_frame;
            loadStatus = a_status;
            updateSync->condition.NotifyAll();
        }

        GMemoryHeap*       loadDataHeap;    // 38
        GMemoryHeap*       imageHeap;       // 40
        GString            fileURL;         // 48
        GFxMovieLoadInfo   movieInfo;       // 50
        std::uint32_t      fileAttributes;  // C0
        void*              metadata;        // C8
        std::uint32_t      metadataSize;    // D0
        std::uint32_t      loadStatus;      // D4
        std::int32_t       frameLoading;    // D8
        std::uint32_t      unkDC;           // DC
        std::uint64_t      unkE0;           // E0
        GFxLoadUpdateSync* updateSync;      // E8
    };
    static_assert(offsetof(LoadTaskData, updateSync) == 0xE8, "GFxMovieDataDef::LoadTaskData::updateSync offset");
};
