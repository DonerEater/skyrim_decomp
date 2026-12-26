// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; CrashLogger PDB names through GRefCountNTSImpl.h).
// Code origin: original reconstruction from the pinned image listing, with class layouts from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageInfoe6cbe0, ImageInfoe6cbe0::Functione6cbe0: STANDIN GUESS(low); that the function belongs to GImageInfo is a guess from its offsets
// GImageInfoBase, GImageInfoBaseImpl, GImageInfo, GTexture, GTexture::GetRenderer, GTexture::ChangeHandler, ChangeHandler::~ChangeHandler, OnChange, Recreate, GRenderer, GImage, GPtr, texture, textureUsage, image, targetWidth, targetHeight, releaseImage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GTexture::~GTexture, GTexture::Slot01, GTexture::Slot02, GTexture::Slot03, GTexture::Slot04, GTexture::Slot05: GUESS(low); the slots are not used here
// EventType, a_renderer, a_changeType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::operator=, AddRefe6cbe0, a_object, a_image, pObject: GUESS(low)
// GRefCountNTSImpl: from GRefCountNTSImpl.h, labelled there
#pragma once

#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

class GRenderer;

// A texture made by the renderer; only the slot that tells the renderer is used.
class GTexture
{
public:
    // Is told when a texture changes or has to be made again.
    class ChangeHandler
    {
    public:
        enum class EventType
        {
        };

        virtual ~ChangeHandler();                                              // 00
        virtual void OnChange(GRenderer* a_renderer, EventType a_changeType);  // 01
        virtual bool Recreate(GRenderer* a_renderer);                          // 02
    };

    virtual ~GTexture();                          // 00
    virtual void       Slot01();                  // 01
    virtual void       Slot02();                  // 02
    virtual void       Slot03();                  // 03
    virtual void       Slot04();                  // 04
    virtual void       Slot05();                  // 05
    virtual GRenderer* GetRenderer() const = 0;   // 06
};

// The pixels of an image, with a plain (not thread-safe) count.
class GImage : public GRefCountNTSImpl
{
public:
    // Takes one reference.
    void AddRefe6cbe0() { ++_refCount; }
};

// Holds one counted reference.
template <class T>
class GPtr
{
public:
    // Takes the new reference before the old one is dropped.
    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRefe6cbe0();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
        return *this;
    }

    T* pObject;  // 00
};

class GImageInfoBase : public GRefCountNTSImpl, public GTexture::ChangeHandler
{
};
static_assert(sizeof(GImageInfoBase) == 0x18, "GImageInfoBase size");

class GImageInfoBaseImpl : public GImageInfoBase
{
public:
    GTexture*     texture;       // 18
    std::uint32_t textureUsage;  // 20
};
static_assert(sizeof(GImageInfoBaseImpl) == 0x28, "GImageInfoBaseImpl size");

// An image together with the texture made from it.
class GImageInfo : public GImageInfoBaseImpl
{
public:
    GPtr<GImage>  image;         // 28
    std::uint32_t targetWidth;   // 30
    std::uint32_t targetHeight;  // 34
    bool          releaseImage;  // 38
};
static_assert(offsetof(GImageInfo, texture) == 0x18, "texture offset");
static_assert(offsetof(GImageInfo, image) == 0x28, "image offset");
static_assert(sizeof(GImageInfo) == 0x40, "GImageInfo size");

class ImageInfoe6cbe0 : public GImageInfo
{
public:
    void Functione6cbe0(GImage* a_image);  // compared: 0xe6cbe0
};
