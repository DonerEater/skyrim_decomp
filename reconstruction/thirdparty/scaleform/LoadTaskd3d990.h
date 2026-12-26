// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadTaskd3d990, LoadTaskd3e530, loadStates, parentPath, fileName, request, isDone, a_loadStates, a_parentPath, a_fileName, a_listener: GUESS(low) STANDIN; tasks that find the full name of a file and hand it on
// Taskd3d990, a_id, a_started: GUESS(low) STANDIN; a view of GFxTask, whose merged declaration in GFxMovieBindProcess_d81780.h leaves its members out
// GFxTask::Execute, GFxTask::OnAbandon, GFxTask::TaskId, GFxTask::kMovieDataLoad, GFxTask::TaskState, GFxTask::kIdle, GFxTask::thisTaskId, GFxTask::currentState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountedCored3d990: GUESS(low) STANDIN; a view of GRefCountImplCore, the class that the table at 0x18ef390 names
// GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Locationd3d990, kind, a_kind, a_file, a_parent, a_location, kKind5, kKind6: GUESS(low) STANDIN; what BuildURL makes a name from
// LoadStatesd3d990, BindStatesd3d990, unk00, bindStates, opener, FileOpenerd3d990: GUESS(low) STANDIN
// Requestd3d990, Start, a_name, a_opener: GUESS(low) STANDIN
// Listenerd3d990, value: GUESS(low) STANDIN; passed by value and destroyed by the function that gets it
// CountedPointerd3d990, object, a_object, a_other: GUESS(low) STANDIN
// BuildURL: CRASHLOGGER_PDB(59818@2026.10.24); as in FreeFunction_df8700.h, which is not used because it takes the name and the location as untyped pointers
// Stringd3d990: declared in Stringd3d990.h; GRefCountImpl: declared in GRefCountImpl.h; GASValuecf69d0: declared in PagedStackcf69d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImpl.h"
#include "PagedStackcf69d0.h"
#include "Stringd3d990.h"

// Holds one reference to a counted object.
template <class T>
struct CountedPointerd3d990
{
    CountedPointerd3d990(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }

    CountedPointerd3d990(const CountedPointerd3d990& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        object = a_other.object;
    }

    ~CountedPointerd3d990()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

class FileOpenerd3d990;

struct BindStatesd3d990
{
    std::uint64_t     unk00[2];  // 00
    FileOpenerd3d990* opener;    // 10
};

class LoadStatesd3d990 : public GRefCountImpl
{
public:
    BindStatesd3d990* bindStates;  // 10
};
static_assert(offsetof(LoadStatesd3d990, bindStates) == 0x10, "bind states offset");

// What waits for the name of the file.
class Requestd3d990 : public GRefCountImpl
{
public:
    virtual void Start(const Stringd3d990& a_name, FileOpenerd3d990* a_opener);  // 01
};

// A script value and the request that goes with it.
struct Listenerd3d990
{
    GASValuecf69d0                      value;    // 00
    CountedPointerd3d990<Requestd3d990> request;  // 20
};
static_assert(offsetof(Listenerd3d990, request) == 0x20, "request offset");

// A file name, and the path it is relative to.
struct Locationd3d990
{
    static constexpr std::int32_t kKind5 = 5;
    static constexpr std::int32_t kKind6 = 6;

    Locationd3d990(std::int32_t a_kind, const Stringd3d990& a_file, const Stringd3d990& a_parent) : kind(a_kind), fileName(a_file), parentPath(a_parent) {}

    std::int32_t kind;        // 00
    Stringd3d990 fileName;    // 08
    Stringd3d990 parentPath;  // 10
};

// Makes the full name of a file.
void* BuildURL(LoadStatesd3d990* a_loadStates, Stringd3d990* a_name, const Locationd3d990* a_location);  // callee at 0xdf8700

// The reference count that the tasks start with.
class CountedCored3d990
{
public:
    // A new object has one reference, held by its creator.
    CountedCored3d990() : _refCount(1) {}
    virtual ~CountedCored3d990();  // 00

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; threads share the count
    volatile std::uint32_t _refCount;  // 08
};

// The common part of the tasks: which kind of task it is and how far it has come.
class Taskd3d990 : public CountedCored3d990
{
public:
    enum class TaskId
    {
        kMovieDataLoad = 0x20001
    };

    enum class TaskState
    {
        kIdle = 0
    };

    explicit Taskd3d990(TaskId a_id) : thisTaskId(a_id), currentState(TaskState::kIdle) {}
    virtual void Execute() = 0;              // 01
    virtual void OnAbandon(bool a_started);  // 02

    TaskId             thisTaskId;    // 10
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GFxTask::currentState volatile; guess: a loading thread changes it while others read it
    volatile TaskState currentState;  // 14
};
static_assert(sizeof(Taskd3d990) == 0x18, "task size");

class LoadTaskd3d990 : public Taskd3d990
{
public:
    LoadTaskd3d990(LoadStatesd3d990* a_loadStates, const Stringd3d990& a_parentPath, const Stringd3d990& a_fileName, Listenerd3d990 a_listener);
    void Execute() override;  // 01

    CountedPointerd3d990<LoadStatesd3d990> loadStates;  // 18
    Stringd3d990                           parentPath;  // 20
    Stringd3d990                           fileName;    // 28
    CountedPointerd3d990<Requestd3d990>    request;     // 30
    std::int32_t                           isDone;      // 38
};
static_assert(sizeof(LoadTaskd3d990) == 0x40, "load task size");

class LoadTaskd3e530 : public Taskd3d990
{
public:
    LoadTaskd3e530(LoadStatesd3d990* a_loadStates, const Stringd3d990& a_parentPath, const Stringd3d990& a_fileName, Listenerd3d990 a_listener);
    void Execute() override;  // 01

    CountedPointerd3d990<LoadStatesd3d990> loadStates;  // 18
    Stringd3d990                           parentPath;  // 20
    Stringd3d990                           fileName;    // 28
    CountedPointerd3d990<Requestd3d990>    request;     // 30
    std::int32_t                           isDone;      // 38
};
static_assert(sizeof(LoadTaskd3e530) == 0x40, "load task size");
