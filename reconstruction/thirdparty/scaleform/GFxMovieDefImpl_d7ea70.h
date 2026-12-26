// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxMovieView, GFxMovieDef, MemoryParams, MemoryContext, GetVersion, GetLoadingFrame, GetWidth, GetHeight, GetFrameCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFrameRate, GetFrameRect, GetSWFFlags, GetFileURL, WaitForLoadFinish, WaitForFrame, GetFileAttributes, GetMetadata: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLoadDataHeap, GetBindDataHeap, GetImageHeap, GetMovieDataResource, GetExporterInfo, CreateMemoryContext, CreateInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDefImpl, BindTaskData, bindDataHeap, movieDataResource, stateBagImpl, movieBindStates, bindTaskData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_movieViewPrefix_1a2e280, g_quoteMark_1b588fc, GetFileNameFromPath, kDebugHeapShift, HasDebugHeap: GUESS(low)
#pragma once

#include "GFxResource_d06e70.h"
#include "GFxState.h"
#include "GRectF.h"
#include "GString_cff530.h"

class GFxExporterInfo;
class GFxMovieView;

extern const char g_movieViewPrefix_1a2e280[];  // rva: 0x1a2e280
extern const char g_quoteMark_1b588fc[];        // rva: 0x1b588fc

// The name of a file without its folders.
const char* GetFileNameFromPath(const char* a_path);  // callee at 0xe15b70

// A movie file. Partial virtual table.
class GFxMovieDef : public GFxResource, public GFxStateBag
{
public:
    // How a movie uses its heap.
    struct MemoryParams;

    // The heap of one movie together with what its scripts share.
    class MemoryContext : public GRefCountImpl
    {
    };

    virtual std::uint32_t          GetVersion() const;                                                                              // 04
    virtual std::uint32_t          GetLoadingFrame() const;                                                                         // 05
    virtual float                  GetWidth() const;                                                                                // 06
    virtual float                  GetHeight() const;                                                                               // 07
    virtual std::uint32_t          GetFrameCount() const;                                                                           // 08
    virtual float                  GetFrameRate() const;                                                                            // 09
    virtual GRectF                 GetFrameRect() const;                                                                            // 0A
    virtual std::uint32_t          GetSWFFlags() const;                                                                             // 0B
    virtual const char*            GetFileURL() const;                                                                              // 0C
    virtual void                   WaitForLoadFinish(bool a_cancel) const;                                                          // 0D
    virtual void                   WaitForFrame(std::uint32_t a_frame) const;                                                       // 0E
    virtual std::uint32_t          GetFileAttributes() const;                                                                       // 0F
    virtual std::uint32_t          GetMetadata(char* a_buff, std::uint32_t a_buffSize) const;                                       // 10
    virtual GMemoryHeap*           GetLoadDataHeap() const;                                                                         // 11
    virtual GMemoryHeap*           GetBindDataHeap() const;                                                                         // 12
    virtual GMemoryHeap*           GetImageHeap() const;                                                                            // 13
    virtual GFxResource*           GetMovieDataResource() const;                                                                    // 14
    virtual const GFxExporterInfo* GetExporterInfo() const;                                                                         // 15
    virtual MemoryContext*         CreateMemoryContext(const char* a_heapName, const MemoryParams& a_memParams, bool a_debugHeap);  // 16
    // The compiler puts overloads into the table in the opposite order of their declarations.
    virtual GFxMovieView* CreateInstance(const MemoryParams& a_memParams, bool a_initFirstFrame);  // 18
    virtual GFxMovieView* CreateInstance(MemoryContext* a_memContext, bool a_initFirstFrame);      // 17
};
static_assert(sizeof(GFxMovieDef) == 0x20, "GFxMovieDef size");

// A movie file with its resources bound.
class GFxMovieDefImpl : public GFxMovieDef
{
public:
    // Binds the resources of a movie file. A partial view: more fields follow.
    class BindTaskData : public GRefCountImpl
    {
    public:
        // The bit of unk28 that asks for a heap that finds errors.
        static constexpr std::uint32_t kDebugHeapShift = 28;

        bool HasDebugHeap() const { return ((unk28 >> kDebugHeapShift) & 1) != 0; }

        GMemoryHeap*  bindDataHeap;       // 10
        void*         movieDataResource;  // 18
        void*         unk20;              // 20
        std::uint32_t unk28;              // 28
    };

    using GFxMovieDef::CreateInstance;
    GFxMovieView* CreateInstance(const MemoryParams& a_memParams, bool a_initFirstFrame) override;  // 18, compared: 0xd7ea70

    GPtr<GRefCountImpl> stateBagImpl;     // 20
    void*               unk28;            // 28
    GPtr<GRefCountImpl> movieBindStates;  // 30
    GPtr<BindTaskData>  bindTaskData;     // 38
};
static_assert(sizeof(GFxMovieDefImpl) == 0x40, "GFxMovieDefImpl size");
