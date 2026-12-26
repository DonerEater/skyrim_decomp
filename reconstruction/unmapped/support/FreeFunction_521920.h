// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function521920, Functionef3b40, g_renderer_521920, g_texture_521920, g_texName_521920: GUESS(low)
// ScratchBuf_521920, FixedString_521920, Renderer_521920, NiSourceTexture_521920, TexturePtr_521920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ScratchBuf_521920
{
    void* data00;

    ScratchBuf_521920(std::size_t a_size, std::size_t a_align);
    ~ScratchBuf_521920();
};

struct FixedString_521920
{
    const char* data00;

    explicit FixedString_521920(const char* a_text);
    ~FixedString_521920();
};

struct Renderer_521920
{
    void* CreateTexture(
        std::uint32_t a_width,
        std::uint32_t a_height,
        void*         a_data,
        std::uint32_t a_arg4,
        std::uint32_t a_format,
        bool          a_flag);
    void RegisterTexture(void* a_tex, std::uint32_t a_format, std::uint32_t a_arg3);
};

struct NiSourceTexture_521920
{
    virtual ~NiSourceTexture_521920();
    virtual void DeleteThis();

    long         refCount08;
    std::uint8_t unk0C[0x3C];
    void*        rendererData48;
};

struct TexturePtr_521920
{
    NiSourceTexture_521920* ptr;

    inline TexturePtr_521920& operator=(NiSourceTexture_521920* a_rhs)
    {
        NiSourceTexture_521920* old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                // Atomically increment the intrusive reference count on the assigned texture.
                _InterlockedIncrement(&a_rhs->refCount08);
            }
            ptr = a_rhs;
            if (old) {
                // Atomically decrement the intrusive reference count on the replaced texture.
                if (_InterlockedExchangeAdd(&old->refCount08, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }
};

extern Renderer_521920   g_renderer_521920;
extern TexturePtr_521920 g_texture_521920;
extern const char        g_texName_521920[];

NiSourceTexture_521920* Functionef3b40(const FixedString_521920& a_name);

void Function521920(void*, std::uint32_t a_width, std::uint32_t a_height, void*);  // compared: 0x521920
