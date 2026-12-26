// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing; the sources the included header names).
// Code origin: declarations; GPtr and the constructor of GViewport follow the merged headers named under Adapted bodies, the constructor of GRectF is written from the pinned image listing
// Adapted bodies: GPtr from the merged bsscaleform/BSScaleformManager_1170350.h and FreeFunction_1178880.h; the GViewport constructor from the merged skyrim/interface/BookMenu_908720.h, with its two lines of defaults in the order of the default constructor in momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The game links a changed copy of this library, whose classes stand in no class table of the image; the slots are those of the community headers and agree with the pinned image listing.
// GFxMovieView, GFxMovieView::ScaleModeType, GFxMovieView::IsAvailable, GFxMovieView::GetVariable, GFxMovieView::SetViewport, GFxMovieView::SetViewScaleMode, GFxMovieView::GetVisibleFrameRect, GFxMovieView::SetSafeRect, GFxMovieView::Advance, GFxMovieView::Display, GFxMovieView::SetBackgroundAlpha, GFxMovieView::SetMouseCursorCount, GFxMovieView::Release, a_pathToVar, a_val, a_viewDesc, a_type, a_rect, a_deltaT, a_frameCatchUpCount, a_alpha, a_count, a_methodName, a_args, a_numArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GViewport, bufferWidth, bufferHeight, left, top, width, height, scissorLeft, scissorTop, scissorWidth, scissorHeight, scale, aspectRatio, GViewport::flags, a_bufW, a_bufH, a_left, a_top, a_width, a_height: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRectF, right, bottom, a_right, a_bottom: STANDIN GUESS(low); the names of GRect in CommonLibSSE-NG, which has GRectF as GRect<float>
// GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView::InvokeNoReturn: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::AddRef, GFxMovieView::Functiond00200, GPtr::object, a_source, a_object, a_arg1, a_arg2, unk34, Unk_01 to Unk_44: GUESS(low)
// GFxValue: from bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstdint>

#include "bsscaleform/GFxValue.h"

// A counted pointer that takes over the reference it is made from.
template <class T>
class GPtr
{
public:
    GPtr() : object(nullptr) {}
    GPtr(const GPtr& a_source);  // declared only; a copy has to be counted
    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes a reference of its own, then gives up the old one.
    GPtr& operator=(const GPtr& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_source.object;
        return *this;
    }

    // Takes over the reference that comes with a new object.
    GPtr& operator=(T* a_object)
    {
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    T* object;  // 00
};

struct GRectF
{
    GRectF(float a_left, float a_top, float a_right, float a_bottom) : left(a_left), top(a_top), right(a_right), bottom(a_bottom) {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

struct GViewport
{
    // The whole target rectangle without scissoring.
    GViewport(std::int32_t a_bufW, std::int32_t a_bufH, std::int32_t a_left, std::int32_t a_top, std::int32_t a_width, std::int32_t a_height) :
        bufferWidth(a_bufW),
        bufferHeight(a_bufH),
        left(a_left),
        top(a_top),
        width(a_width),
        height(a_height),
        flags(0)
    {
        scissorLeft = scissorTop = scissorWidth = scissorHeight = 0;
        scale = aspectRatio = 1.0f;
    }

    std::int32_t  bufferWidth;    // 00
    std::int32_t  bufferHeight;   // 04
    std::int32_t  left;           // 08
    std::int32_t  top;            // 0C
    std::int32_t  width;          // 10
    std::int32_t  height;         // 14
    std::int32_t  scissorLeft;    // 18
    std::int32_t  scissorTop;     // 1C
    std::int32_t  scissorWidth;   // 20
    std::int32_t  scissorHeight;  // 24
    float         scale;          // 28
    float         aspectRatio;    // 2C
    std::uint32_t flags;          // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(GViewport) == 0x38, "GViewport size");

// A running movie.
class GFxMovieView
{
public:
    enum class ScaleModeType : std::uint32_t;

    virtual ~GFxMovieView();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual bool IsAvailable(const char* a_pathToVar) const;  // 0A
    virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
    virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18();
    virtual void SetViewport(const GViewport& a_viewDesc);  // 19
    virtual void Unk_1A();
    virtual void SetViewScaleMode(ScaleModeType a_type);  // 1B
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual GRectF GetVisibleFrameRect() const;  // 1F
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22();
    virtual void SetSafeRect(const GRectF& a_rect);  // 23
    virtual void Unk_24();
    virtual float Advance(float a_deltaT, std::uint32_t a_frameCatchUpCount = 2);  // 25
    virtual void Display();  // 26
    virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void SetBackgroundAlpha(float a_alpha);  // 2B
    virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31();
    virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
    virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E();
    virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44();
    virtual void Release();  // 45

    int  AddRef();                                                                                   // callee at 0xcf31e0
    void Functiond00200(const char* a_arg1, std::uint32_t a_arg2);                                   // callee at 0xd00200
    void InvokeNoReturn(const char* a_methodName, const GFxValue* a_args, std::uint32_t a_numArgs);  // callee at 0xd00380
};
