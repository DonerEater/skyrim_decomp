// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the assignment follows the merged 0xe77ec0 (reconstruction/unmapped/support/Obje77ec0.cpp) and the class follows the merged GFxRenderConfig_e77db0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxRenderConfig::operator= follows Obje77ec0::Functione77ec0 of the merged unmapped/support/Obje77ec0.cpp (CC0-1.0); GPtr::operator= follows the merged thirdparty/scaleform/GFxRenderConfig_e77db0.h.
// GFxRenderConfig, GFxRenderConfig::renderer, maxCurvePixelError, renderFlags, strokerAAWidth, rendererCapBits, rendererVtxFmts, RenderFlag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxRenderConfig::GFxRenderConfig, GFxRenderConfig::operator=, a_other: GUESS(low); the table the constructor stores is the one of GFxRenderConfig
// GFxState, GFxState::StateType, GFxState::StateType::kNone, GFxState::StateType::kRenderConfig, GFxState::stateType, GFxState::GFxState, a_st: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore, GRefCountImplCore::_refCount, GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GPtr, GPtr::a_rhs, GRenderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::_object, GFxState::unk14, GFxRenderConfig::unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    // Nothing to do here.
    virtual ~GRefCountImplCore() = default;  // 00

    // volatile: CommonLibSSE-NG declares this count volatile (RE/G/GRefCountImplCore.h)
    volatile std::uint32_t _refCount{ 1 };  // 08
};

class GRefCountImpl : public GRefCountImplCore
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250
};

class GRenderer : public GRefCountImpl
{
};

// Holds one reference to an object, or none.
template <class T>
class GPtr
{
public:
    // Takes a reference to the new object before the old one is let go.
    GPtr& operator=(const GPtr& a_rhs)
    {
        if (a_rhs._object) {
            a_rhs._object->AddRef();
        }
        if (_object) {
            _object->Release();
        }
        _object = a_rhs._object;
        return *this;
    }

    T* _object{ nullptr };  // 00
};

class GFxState : public GRefCountImpl
{
public:
    enum class StateType : std::uint32_t
    {
        kNone = 0,
        kRenderConfig = 1
    };

    // Remembers what kind of state the object is.
    explicit GFxState(StateType a_st) :
        stateType(a_st)
    {}

    StateType     stateType;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxRenderConfig : public GFxState
{
public:
    enum class RenderFlag : std::uint32_t
    {
        kNone = 0
    };

    // A new state with the settings of another one.
    GFxRenderConfig(const GFxRenderConfig& a_other);  // compared: 0xe77cd0

    // Copies the renderer and the settings; the reference count stays. The separate copy is at 0xe77ec0.
    GFxRenderConfig& operator=(const GFxRenderConfig& a_other)
    {
        renderer = a_other.renderer;
        rendererCapBits = a_other.rendererCapBits;
        rendererVtxFmts = a_other.rendererVtxFmts;
        maxCurvePixelError = a_other.maxCurvePixelError;
        renderFlags = a_other.renderFlags;
        strokerAAWidth = a_other.strokerAAWidth;
        return *this;
    }

    GPtr<GRenderer> renderer;            // 18
    float           maxCurvePixelError;  // 20
    RenderFlag      renderFlags;         // 24
    float           strokerAAWidth;      // 28
    std::uint32_t   rendererCapBits;     // 2C
    std::uint32_t   rendererVtxFmts;     // 30
    std::uint32_t   unk34;               // 34
};
static_assert(offsetof(GFxRenderConfig, renderer) == 0x18, "GFxRenderConfig::renderer offset");
static_assert(offsetof(GFxRenderConfig, rendererVtxFmts) == 0x30, "GFxRenderConfig::rendererVtxFmts offset");
static_assert(sizeof(GFxRenderConfig) == 0x38, "GFxRenderConfig size");
