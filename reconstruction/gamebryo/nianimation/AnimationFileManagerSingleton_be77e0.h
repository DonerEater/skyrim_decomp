// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSTArray, BSScrapArray, BSTArrayHeapAllocator, BSTArrayBase: declared and labelled in the included bscore/BSTArray.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// AnimationFileManagerSingleton_be77e0, RequestFiles, FileList_be77e0, AnimationList_be77e0, Callback_be77e0, Unk_00, OnLoaded, LoadFn_be77e0, LoadRequest_be77e0, Process_bea050, unk00, files, loaded, id, callback, function, context, unk58, notify, unk61: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"

// A list of file entries, filled with a copy of the entries of a scratch list.
struct FileList_be77e0 : BSTArray<void*>
{
    explicit FileList_be77e0(const BSScrapArray<void*>& a_entries);
};

// An array that owns its elements and releases them when destroyed.
struct AnimationList_be77e0 : BSTArrayHeapAllocator, BSTArrayBase
{
    explicit AnimationList_be77e0(std::uint32_t a_capacity);
    ~AnimationList_be77e0();
};

struct Callback_be77e0
{
    virtual void Unk_00();
    virtual void OnLoaded(std::uint32_t a_id, AnimationList_be77e0* a_loaded);  // 01
};

using LoadFn_be77e0 = void (*)(std::uint32_t a_id, AnimationList_be77e0* a_loaded, void* a_context);

struct LoadRequest_be77e0
{
    LoadRequest_be77e0(const BSScrapArray<void*>& a_files, std::uint32_t a_id, Callback_be77e0* a_callback) :
        unk00(0),
        files(a_files),
        loaded(a_files.size),
        id(a_id),
        callback(a_callback),
        function(nullptr),
        context(nullptr),
        unk58(nullptr),
        notify(true),
        unk61(false)
    {
    }

    bool Process_bea050();

    std::uint32_t unk00;  // 00
    FileList_be77e0 files;  // 08
    AnimationList_be77e0 loaded;  // 20
    std::uint32_t id;  // 38
    Callback_be77e0* callback;  // 40
    LoadFn_be77e0 function;  // 48
    void* context;  // 50
    void* unk58;  // 58
    bool notify;  // 60
    bool unk61;  // 61
};
static_assert(offsetof(LoadRequest_be77e0, loaded) == 0x20, "loaded offset");
static_assert(offsetof(LoadRequest_be77e0, notify) == 0x60, "notify offset");

struct AnimationFileManagerSingleton_be77e0
{
    bool RequestFiles(std::uint32_t a_id, const BSScrapArray<void*>& a_files, Callback_be77e0* a_callback);
};
