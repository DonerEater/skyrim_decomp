// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GTexture, GTexture::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01, Unk02, Unk03, Unk04, Unk05, GetHandle, Unk07, Unk08, Unk09, AddListener, RemoveListener, AddRef, Release, GTextureListener, Unk00, OnChange, GTextureView, SetImage, SetTexture, SetTextureSize, unk00, listener, texture, unk20, image, width, height: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

class GTexture
{
public:
    virtual ~GTexture();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void* GetHandle();  // 06
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void AddListener(void* a_listener);     // 0A
    virtual void RemoveListener(void* a_listener);  // 0B

    // owners are counted across threads
    void AddRef() { _InterlockedExchangeAdd(&refCount, 1); }
    // Gives up one owner; the last one deletes the object.
    void Release()
    {
        // owners are counted across threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // volatile: shared between threads
    volatile long refCount;  // 08
};
class GTextureListener
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void OnChange(void* a_handle);  // 02
};
class GTextureView
{
public:
    void SetImage(GRefCountNTSImpl* a_image, std::int32_t a_width, std::int32_t a_height);
    void SetTexture(GTexture* a_texture);
    void SetTextureSize(GTexture* a_texture, std::int32_t a_width, std::int32_t a_height);

    std::uint64_t          unk00[2];  // 00
    GTextureListener       listener;  // 10
    GPtr<GTexture>         texture;   // 18
    std::uint64_t          unk20;     // 20
    GPtr<GRefCountNTSImpl> image;     // 28
    std::int32_t           width;     // 30
    std::int32_t           height;    // 34
};
