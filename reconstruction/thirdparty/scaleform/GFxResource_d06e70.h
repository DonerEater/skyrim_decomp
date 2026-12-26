// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the resource base class of the Scaleform units in this folder
// GFxResourceLibBase, RemoveResourceOnRelease, PinResource, UnpinResource, GFxResourceReport, GFxResource, GetKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetResourceTypeCode, GetResourceReport, AddRef, Release, _refCount, _lib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource and GFxResourceLibBase are shared by several units; no unit owns them.
#pragma once

#include "GRefCountImplCore.h"

class GFxResource;

// What a store of resources can be told.
class GFxResourceLibBase : public GRefCountImpl
{
public:
    virtual void RemoveResourceOnRelease(GFxResource* a_res);  // 01
    virtual void PinResource(GFxResource* a_res);              // 02
    virtual void UnpinResource(GFxResource* a_res);            // 03
};
static_assert(sizeof(GFxResourceLibBase) == 0x10, "GFxResourceLibBase size");

class GFxResourceKey;
class GFxResourceReport;

// A part of a movie that may be shared, such as a font or an image.
class GFxResource : public GNewOverrideBase
{
public:
    virtual ~GFxResource();                                  // 00
    virtual GFxResourceKey     GetKey();                     // 01
    virtual std::uint32_t      GetResourceTypeCode() const;  // 02
    virtual GFxResourceReport* GetResourceReport();          // 03

    void AddRef();   // callee at 0xd077d0
    void Release();  // callee at 0xd07fb0

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long       _refCount;  // 08
    GFxResourceLibBase* _lib;       // 10
};
static_assert(sizeof(GFxResource) == 0x18, "GFxResource size");
