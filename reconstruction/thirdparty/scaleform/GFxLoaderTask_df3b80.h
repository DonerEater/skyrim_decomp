// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source f4_decomp, through GFxLoaderImpl_df69b0; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxLoaderImpl_df69b0 (the removal from the task list); the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxTask, GFxLoaderTask, GFxLoadStates: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Execute, OnAbandon, a_started, thisTaskId, currentState, loadStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxTask::~GFxTask, GFxLoaderTask::~GFxLoaderTask, GRefCountImplCore::~GRefCountImplCore, GRefCountImpl, GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GRefCountImpl is declared in the included header
// GRefCountImplCore: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLoaderImpl, GLock: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// LoadProcessNode, LoadProcesses, LoadProcessesLock, g_globalHeap3275ae0: from GFxLoaderImpl_df69b0.h, labelled there
// loader, refCount, unk0C, unk10, guard, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxLoaderImpl_df69b0.h"
#include "GRefCountImpl.h"

// The states that a load task works with. CommonLibSSE-NG treats the member at 0x68 as padding.
class GFxLoadStates : public GRefCountImpl
{
public:
    std::uint64_t  unk10[0xB];  // 10
    GFxLoaderImpl* loader;      // 68
};
static_assert(offsetof(GFxLoadStates, loader) == 0x68, "GFxLoadStates::loader offset");

// The reference-counted core of the tasks.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// A piece of work for the task manager. The merged GFxMovieBindProcess_d81780.h declares it without the inline destructor
// that the compared function shows.
class GFxTask : public GRefCountImplCore
{
public:
    // Nothing of its own to release.
    ~GFxTask() override {}                    // 00
    virtual void Execute() = 0;               // 01
    virtual void OnAbandon(bool a_started);  // 02

    std::uint32_t thisTaskId;    // 10
    std::uint32_t currentState;  // 14
};
static_assert(sizeof(GFxTask) == 0x18, "GFxTask size");

// A task that loads something for a loader, which keeps a list of its running tasks.
class GFxLoaderTask : public GFxTask
{
public:
    ~GFxLoaderTask() override;  // compared: 0xdf3b80

    GFxLoadStates* loadStates;  // 18
};
static_assert(offsetof(GFxLoaderTask, loadStates) == 0x18, "GFxLoaderTask::loadStates offset");
static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask size");
