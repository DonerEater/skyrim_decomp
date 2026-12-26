// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoaderTaskdf3970: GUESS(low) STANDIN; the GFxLoaderTask of GFxLoaderTask_df3b80.h, which has the destructor of the class but not this constructor
// LoadStatesdf3970, LoaderImpldf3970, LoadProcessLinkdf3970, LoadProcessNodedf3970: GUESS(low) STANDIN; second views of GFxLoadStates (GFxLoaderTask_df3b80.h), GFxLoaderImpl, LoadProcessList and LoadProcessNode (GFxLoaderImpl_df69b0.h); those headers and the one with the task declare GMemoryHeap differently, so they cannot be included together
// LoaderTaskdf3970::LoaderTaskdf3970, LoaderTaskdf3970::~LoaderTaskdf3970, LoaderTaskdf3970::loadStates, LoadStatesdf3970::unk10, LoadStatesdf3970::loader, LoaderImpldf3970::unk00, LoaderImpldf3970::RegisterLoadProcess, LoaderImpldf3970::loadProcesses, LoaderImpldf3970::loadProcessesLock, LoadProcessLinkdf3970::PushBack, LoadProcessLinkdf3970::prev, LoadProcessLinkdf3970::next, LoadProcessNodedf3970::LoadProcessNodedf3970, LoadProcessNodedf3970::value, a_id, a_node, a_value, a_task, a_loadStates, a_size, a_block: GUESS(low)
// Taskd3d990, Taskd3d990::TaskId: from LoadTaskd3d990.h; g_scaleformHeap3275ae0: from ScaleformHeape43af0_e43af0.h; GRefCountImpl: from GRefCountImpl.h; all labelled there
// CriticalSection, LockScope: from LockedValued80600.h, labelled there
// Adapted bodies: none.
#pragma once

#include "GRefCountImpl.h"
#include "LoadTaskd3d990.h"
#include "LockedValued80600.h"
#include "ScaleformHeape43af0_e43af0.h"

#include <cstddef>
#include <cstdint>

class LoaderTaskdf3970;

// A link of a ring of load processes. The ring is empty when a link points to itself.
struct LoadProcessLinkdf3970
{
    // Puts a link at the end of the ring that starts here.
    void PushBack(LoadProcessLinkdf3970* a_node)
    {
        a_node->prev = prev;
        a_node->next = this;
        prev->next = a_node;
        prev = a_node;
    }

    LoadProcessLinkdf3970* prev;  // 00
    LoadProcessLinkdf3970* next;  // 08
};

struct LoadProcessNodedf3970 : LoadProcessLinkdf3970
{
    explicit LoadProcessNodedf3970(LoaderTaskdf3970* a_value) : value(a_value) {}

    // noexcept: the function tests the block for null before it makes the object
    static void* operator new(std::size_t a_size) noexcept { return g_scaleformHeap3275ae0->Alloc(a_size, nullptr); }
    static void operator delete(void* a_block);

    LoaderTaskdf3970* value;  // 10
};
static_assert(sizeof(LoadProcessNodedf3970) == 0x18, "LoadProcessNodedf3970 size");

// The part of the loader that knows which tasks still run.
class LoaderImpldf3970
{
public:
    void RegisterLoadProcess(LoaderTaskdf3970* a_task)
    {
        LockScope lock(loadProcessesLock);
        loadProcesses.PushBack(new LoadProcessNodedf3970(a_task));
    }

    std::uint64_t         unk00[7];           // 00
    LoadProcessLinkdf3970 loadProcesses;      // 38
    CriticalSection       loadProcessesLock;  // 48
};
static_assert(offsetof(LoaderImpldf3970, loadProcessesLock) == 0x48, "loadProcessesLock offset");

// What a movie is loaded with.
class LoadStatesdf3970 : public GRefCountImpl
{
public:
    std::uint64_t     unk10[11];  // 10
    LoaderImpldf3970* loader;     // 68
};
static_assert(offsetof(LoadStatesdf3970, loader) == 0x68, "loader offset");

// A task of the loader. The constructor registers it with the loader.
class LoaderTaskdf3970 : public Taskd3d990
{
public:
    LoaderTaskdf3970(LoadStatesdf3970* a_loadStates, TaskId a_id);
    ~LoaderTaskdf3970() override;  // the table holds 0xdf3f90

    LoadStatesdf3970* loadStates;  // 18
};
static_assert(offsetof(LoaderTaskdf3970, loadStates) == 0x18, "loadStates offset");
