// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// GRefCountImpl::Release, GFxState::stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl, GRefCountImpl::AddRef, _refCount, GFxState, StateType, kNone, kRenderConfig, kRenderStats, kTranslator, kLog, kImageLoader, kActionControl, kUserEventHandler, kFSCommandHandler, kExternalInterface, kFileOpener, kURLBuilder, kImageCreator, kParseControl, kProgressHandler, kImportVisitor, kMeshCacheManager, kFontPackParams, kFontCacheManager, kFontLib, kFontProvider, kFontMap, kGradientParams, kTaskManager, kClipboard, kTextKeyMap, kPreprocessParams, kIMEManager, kXMLSupport, kJpegSupport, kZlibSupport, kFontCompactorParams, kImagePackerParams, kPNGSupport, kAudio, kVideo, kTestStream, kSharedObject, kLocSupport: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk14, a_stateType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The reference count that Scaleform's counted classes start from.
class GRefCountImplCore
{
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: several threads count references, and CommonLibSSE-NG declares the member volatile
    volatile std::int32_t _refCount;  // 08
    std::uint32_t unk0C;              // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// Counts references with interlocked operations.
class GRefCountImpl : public GRefCountImplCore
{
public:
    int AddRef();
    void Release();
};
static_assert(sizeof(GRefCountImpl) == 0x10, "GRefCountImpl size");

// One service that a loader or a movie looks up by its kind.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType
    {
        kNone,
        kRenderConfig,
        kRenderStats,
        kTranslator,
        kLog,
        kImageLoader,
        kActionControl,
        kUserEventHandler,
        kFSCommandHandler,
        kExternalInterface,
        kFileOpener,
        kURLBuilder,
        kImageCreator,
        kParseControl,
        kProgressHandler,
        kImportVisitor,
        kMeshCacheManager,
        kFontPackParams,
        kFontCacheManager,
        kFontLib,
        kFontProvider,
        kFontMap,
        kGradientParams,
        kTaskManager,
        kClipboard,
        kTextKeyMap,
        kPreprocessParams,
        kIMEManager,
        kXMLSupport,
        kJpegSupport,
        kZlibSupport,
        kFontCompactorParams,
        kImagePackerParams,
        kPNGSupport,
        kAudio,
        kVideo,
        kTestStream,
        kSharedObject,
        kLocSupport
    };

    explicit GFxState(StateType a_stateType) : stateType(a_stateType) {}
    ~GFxState() override;  // 00

    StateType stateType;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(GFxState, stateType) == 0x10, "GFxState::stateType offset");
static_assert(sizeof(GFxState) == 0x18, "GFxState size");
