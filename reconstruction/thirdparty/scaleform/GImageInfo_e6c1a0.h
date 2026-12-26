// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GImageBase, GTexture, ChangeHandler, EventType, kDataChange, kDataLost, kRendererReleased, OnChange, Recreate, InitTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitDynamicTexture, Update, Map, Unmap, GetRenderer, IsDataValid, GetUserData, SetUserData, AddChangeHandler, RemoveChangeHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, GImageInfoBase, GetWidth, GetHeight, GetTexture, CreateSubImage, GetRect, GetImageInfoType, GImageInfoBaseImpl, texture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// textureUsage, GRect, GImage, GImageInfo, image, targetWidth, targetHeight, releaseImage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GTextureMapRect, GTextureUpdateRect, AddRef, Release: GUESS(low)
#pragma once

#include "GRefCountImplCore.h"
#include "GRectF.h"

class GImageBase;
class GRenderer;
struct GTextureMapRect;
struct GTextureUpdateRect;

// A picture as the renderer keeps it.
class GTexture : public GNewOverrideBase
{
public:
    // Hears about changes of a texture.
    class ChangeHandler
    {
    public:
        enum class EventType
        {
            kDataChange,
            kDataLost,
            kRendererReleased
        };

        virtual ~ChangeHandler();                                              // 00
        virtual void OnChange(GRenderer* a_renderer, EventType a_changeType);  // 01
        virtual bool Recreate(GRenderer* a_renderer);                          // 02
    };

    virtual ~GTexture();                                                                                                                                        // 00
    virtual bool         InitTexture(GImageBase* a_im, std::int32_t a_usage);                                                                                   // 01
    virtual bool         InitDynamicTexture(std::int32_t a_width, std::int32_t a_height, std::int32_t a_format, std::int32_t a_mipmaps, std::int32_t a_usage);  // 02
    virtual void         Update(std::int32_t a_level, std::int32_t a_num, const GTextureUpdateRect* a_rects, const GImageBase* a_im);                           // 03
    virtual std::int32_t Map(std::int32_t a_level, std::int32_t a_num, GTextureMapRect* a_maps, std::int32_t a_flags);                                          // 04
    virtual bool         Unmap(std::int32_t a_level, std::int32_t a_num, GTextureMapRect* a_maps, std::int32_t a_flags);                                        // 05
    virtual GRenderer*   GetRenderer() const;                                                                                                                   // 06
    virtual bool         IsDataValid() const;                                                                                                                   // 07
    virtual void*        GetUserData() const;                                                                                                                   // 08
    virtual void         SetUserData(void* a_data);                                                                                                             // 09
    virtual void         AddChangeHandler(ChangeHandler* a_handler);                                                                                            // 0A
    virtual void         RemoveChangeHandler(ChangeHandler* a_handler);                                                                                         // 0B

    void AddRef()
    {
        // Textures are shared between threads, so the count changes with a locked instruction.
        _InterlockedExchangeAdd(&refCount, 1);
    }
    void Release()
    {
        // The other half of AddRef: the last owner deletes the texture.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long refCount;  // 08
};

// A rectangle with corners of one number type; only named here.
template <class T>
class GRect;

// Part of a picture that is drawn together with its size.
class GImageInfoBase : public GRefCountNTSImpl, public GTexture::ChangeHandler
{
public:
    virtual std::uint32_t   GetWidth() const;                                         // 01
    virtual std::uint32_t   GetHeight() const;                                        // 02
    virtual GTexture*       GetTexture(GRenderer* a_renderer);                        // 03
    virtual GImageInfoBase* CreateSubImage(const GRect<std::int32_t>& a_rect, GMemoryHeap* a_heap);  // 04
    virtual GRect<std::int32_t> GetRect() const;  // 05
    virtual std::uint32_t   GetImageInfoType() const;                                 // 06
};
static_assert(sizeof(GImageInfoBase) == 0x18, "GImageInfoBase size");

// Follows the changes of one texture.
class GImageInfoBaseImpl : public GImageInfoBase
{
public:
    explicit GImageInfoBaseImpl(GTexture* a_texture) : texture(a_texture)
    {
        if (texture) {
            texture->AddChangeHandler(this);
        }
        textureUsage = 1;
    }

    GPtr<GTexture> texture;       // 18
    std::uint32_t  textureUsage;  // 20
};
static_assert(sizeof(GImageInfoBaseImpl) == 0x28, "GImageInfoBaseImpl size");

// Pixels in the memory of the program. A partial view: their format and size follow.
class GImage : public GRefCountNTSImpl
{
};

// An image that can be drawn, from a texture or from pixels that become a texture later.
class GImageInfo : public GImageInfoBaseImpl
{
public:
    GImageInfo(GTexture* a_texture, std::uint32_t a_targetWidth, std::uint32_t a_targetHeight);                   // compared: 0xe6c1a0
    GImageInfo(GImage* a_image, std::uint32_t a_targetWidth, std::uint32_t a_targetHeight, bool a_releaseImage);  // callee at 0xe6c0e0

    GPtr<GImage>  image;         // 28
    std::uint32_t targetWidth;   // 30
    std::uint32_t targetHeight;  // 34
    bool          releaseImage;  // 38
};
static_assert(sizeof(GImageInfo) == 0x40, "GImageInfo size");
