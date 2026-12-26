// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_e6b270, g_globalHeap_e6b270, StringDesc_e6b270, GString_e6b270, GRefCountImplCore_e6b270, FileInner_e6b270, FilePtr_e6b270, SysFile_e6b270, Image_e6b270, CreateImage_e6b270, Decoder_e6b270, DecoderFactory_e6b270, ReadImageFromFile_e6b270, Functione6b270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryHeap_e6b270 {
    virtual ~MemoryHeap_e6b270();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0x60 (slot 12)
};

extern MemoryHeap_e6b270* g_globalHeap_e6b270;

struct StringDesc_e6b270 {
    std::size_t size;  // 0x00
    long refCount;     // 0x08
};
static_assert(offsetof(StringDesc_e6b270, refCount) == 0x08, "refCount offset");

struct GString_e6b270 {
    GString_e6b270(const char* a_str);  // callee at 0xcfc860

    ~GString_e6b270()
    {
        StringDesc_e6b270* const desc =
            reinterpret_cast<StringDesc_e6b270*>(dataBits & ~static_cast<std::uintptr_t>(3u));
        // Release string buffer reference count and free on final release.
        if (_InterlockedExchangeAdd(&desc->refCount, -1) == 1) {
            g_globalHeap_e6b270->Free(desc);
        }
    }

    std::uintptr_t dataBits;  // 0x00
};
static_assert(sizeof(GString_e6b270) == 0x08, "GString_e6b270 size");

struct GRefCountImplCore_e6b270 {
    ~GRefCountImplCore_e6b270();  // callee at 0xcf3100

    void* vftable;          // 0x00
    std::int32_t refCount;  // 0x08
    std::uint32_t unk0C;    // 0x0C
};
static_assert(sizeof(GRefCountImplCore_e6b270) == 0x10, "GRefCountImplCore_e6b270 size");

struct FileInner_e6b270 {
    void Release();  // callee at 0xcf3250

    std::uint64_t unk00;  // 0x00
};

struct FilePtr_e6b270 {
    ~FilePtr_e6b270()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    FileInner_e6b270* ptr;  // 0x00
};

struct SysFile_e6b270 : public GRefCountImplCore_e6b270 {
    SysFile_e6b270(const GString_e6b270& a_path, std::int32_t a_flags = 0x21, std::int32_t a_mode = 0x1B6);  // callee at 0xe9bd40
    bool IsValid();  // callee at 0xe9c120

    FilePtr_e6b270 inner;  // 0x10
};
static_assert(offsetof(SysFile_e6b270, inner) == 0x10, "inner offset");
static_assert(sizeof(SysFile_e6b270) == 0x18, "SysFile_e6b270 size");

struct Image_e6b270 {
    void Release();  // callee at 0xcf3270

    std::uint8_t* GetScanline(std::uint32_t a_y)
    {
        return data + pitch * a_y;
    }

    std::uint8_t unk00[0x18];  // 0x00
    std::uint32_t height;      // 0x18
    std::uint32_t pitch;       // 0x1C
    std::uint8_t* data;        // 0x20
};
static_assert(offsetof(Image_e6b270, height) == 0x18, "height offset");
static_assert(offsetof(Image_e6b270, pitch) == 0x1C, "pitch offset");
static_assert(offsetof(Image_e6b270, data) == 0x20, "data offset");

Image_e6b270* CreateImage_e6b270(
    std::uint32_t a_format,
    std::uint32_t a_width,
    std::uint32_t a_height,
    MemoryHeap_e6b270* a_heap);  // callee at 0xe6a2d0

struct Decoder_e6b270 {
    virtual ~Decoder_e6b270();                           // 0x00
    virtual void Slot01();                               // 0x08
    virtual void Slot02();                               // 0x10
    virtual void Slot03();                               // 0x18
    virtual void Slot04();                               // 0x20
    virtual std::uint32_t GetHeight();                   // 0x28 (slot 5)
    virtual std::uint32_t GetWidth();                    // 0x30 (slot 6)
    virtual std::int32_t ReadScanline(std::uint8_t* a_dst);  // 0x38 (slot 7)
    virtual void Slot08();                               // 0x40
    virtual void Slot09();                               // 0x48
    virtual bool IsError();                              // 0x50 (slot 10)
};

struct DecoderFactory_e6b270 {
    virtual ~DecoderFactory_e6b270();                    // 0x00
    virtual Decoder_e6b270* CreateInput(SysFile_e6b270* a_file);  // 0x08 (slot 1)
};

// Decodes an image from an already-open file using the decoder factory.
inline Image_e6b270* ReadImageFromFile_e6b270(
    SysFile_e6b270* a_file,
    DecoderFactory_e6b270* a_factory,
    MemoryHeap_e6b270* a_heap)
{
    Decoder_e6b270* const decoder = a_factory->CreateInput(a_file);
    if (!decoder) {
        return nullptr;
    }

    Image_e6b270* image;
    if (!decoder->IsError()) {
        const std::uint32_t height = decoder->GetHeight();
        const std::uint32_t width = decoder->GetWidth();
        image = CreateImage_e6b270(2u, width, height, a_heap);
        if (image) {
            for (std::uint32_t y = 0; y < image->height; ++y) {
                if (!decoder->ReadScanline(image->GetScanline(y))) {
                    image->Release();
                    image = nullptr;
                    break;
                }
            }
        }
    } else {
        image = nullptr;
    }

    delete decoder;
    return image;
}

// Opens an image file, decodes its scanlines via the decoder factory, and returns the created image or null on failure.
Image_e6b270* Functione6b270(const char* a_filename, DecoderFactory_e6b270* a_factory, MemoryHeap_e6b270* a_heap);  // compared: 0xe6b270
