// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_2_f4.cpp:765 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString, BSFixedString::data, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::operator=, NiSourceTexture::rendererTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, NiPointer::pObject, CreateSourceTexture, LoadScreenshotRGBA, LoadScreenshotRGB, g_renderer, kFormatRGBA, kBytesRGBA, kBytesRGB, kOpaque, Renderer::CreateTextureFromData, Win32FileType::Seek, Win32FileType::Read, Win32FileType::ReadCallback, Win32FileType::position, Win32FileType::readCallback, AutoScrapBuffer::data: GUESS(low)
// NiSourceTexture, Renderer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiSourceTexture::unk10, Win32FileType::Slot01 to Win32FileType::Slot05, Win32FileType::unk0C: GUESS(low); placeholders, purpose unknown
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// AutoScrapBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// g_seekOrigin1a41400, g_screenshotName20b53f8: GUESS(low); data named after its use, with its address
// a_width, a_height, a_data, a_unk2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_text, a_object, a_name, a_unk, a_format, a_offset, a_origin, a_buffer, a_size, a_alignment, a_texture, a_file: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Declared here, because the members this unit uses are spread over several merged headers.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared between threads

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            DeleteThis();
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* const old = pObject;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            pObject = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* pObject;  // 00
};

// The texture as the graphics card has it.
class RendererTexture;

class NiSourceTexture : public NiRefObject
{
public:
    std::uint8_t     unk10[0x38];      // 10
    RendererTexture* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture::rendererTexture offset");

NiSourceTexture* CreateSourceTexture(const BSFixedString& a_name);  // callee at 0xef3b40

class Renderer
{
public:
    // Callee at 0x100de60.
    RendererTexture* CreateTextureFromData(std::uint32_t a_width, std::uint32_t a_height, const void* a_data, std::uint32_t a_unk, std::uint32_t a_format, bool a_unk2);
};

// The file of a saved game.
class Win32FileType
{
public:
    virtual ~Win32FileType();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05();
    virtual void Seek(std::int32_t a_offset, std::int32_t a_origin);  // 06

    // Reads through the file's callback and moves the position past what was read.
    std::uint32_t Read(void* a_buffer, std::uint32_t a_size)
    {
        std::uint32_t componentSize = 1;
        const std::uint32_t read = readCallback(this, a_buffer, a_size, &componentSize, 1);
        position += read;
        return read;
    }

    typedef std::uint32_t ReadCallback(Win32FileType*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint32_t position;      // 08
    std::uint32_t unk0C;         // 0C
    ReadCallback* readCallback;  // 10
};

// Memory of the thread's scrap heap, given back when this goes away.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                            // callee at 0xcddfd0

    std::uint8_t* data;  // 00
};

void LoadScreenshotRGBA(NiPointer<NiSourceTexture>& a_texture, Win32FileType* a_file, std::uint32_t a_offset, std::uint32_t a_width, std::uint32_t a_height);
void LoadScreenshotRGB(NiPointer<NiSourceTexture>& a_texture, Win32FileType* a_file, std::uint32_t a_offset, std::uint32_t a_width, std::uint32_t a_height);
