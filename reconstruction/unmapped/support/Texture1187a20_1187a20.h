// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection1187a20, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, EnterCriticalSection, a_section, LeaveCriticalSection, SectionGuard1187a20, section, ViewObject1187a20, Unk_00, Unk_01, Release, TextureDevice1187a20, ReleaseLater, a_view, ReleasePending, unk000, ListLink11a3d60, textures, unk630, lock, TextureBase1187a20, a_textures, Unlink, RemoveLink1187a20, a_link, link, prev, next, unk08, unk20, TextureShape1187a20, unk00, Texture1187a20, a_device, shape, device, texture, shaderView: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11a3d60.h"

struct CriticalSection1187a20
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection1187a20) == 0x28, "CriticalSection1187a20 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection1187a20* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection1187a20* a_section);

// Holds a critical section until the end of the scope.
class SectionGuard1187a20
{
public:
    explicit SectionGuard1187a20(CriticalSection1187a20& a_section) : section(a_section) { EnterCriticalSection(&section); }
    ~SectionGuard1187a20() { LeaveCriticalSection(&section); }

    CriticalSection1187a20& section;
};

class ViewObject1187a20
{
public:
    virtual void Unk_00();   // 00
    virtual void Unk_01();   // 01
    virtual void Release();  // 02
};

// The device that textures belong to. guess: it lets go of views on its own thread.
class TextureDevice1187a20
{
public:
    void ReleaseLater(ViewObject1187a20* a_view);  // callee at 0x1187fa0
    void ReleasePending();                         // callee at 0x118eaf0

    std::uint64_t          unk000[0xC4];  // 000
    ListLink11a3d60        textures;      // 620
    std::uint64_t          unk630[2];     // 630
    CriticalSection1187a20 lock;          // 640
};
static_assert(offsetof(TextureDevice1187a20, textures) == 0x620, "TextureDevice1187a20::textures offset");
static_assert(offsetof(TextureDevice1187a20, lock) == 0x640, "TextureDevice1187a20::lock offset");

// The part that every texture has.
// Takes a link out of its list.
inline void RemoveLink1187a20(ListLink11a3d60& a_link)
{
    a_link.next->prev = a_link.prev;
    a_link.prev->next = a_link.next;
    a_link.next = nullptr;
    a_link.prev = nullptr;
}

class TextureBase1187a20
{
public:
    explicit TextureBase1187a20(ListLink11a3d60* a_textures);  // callee at 0x11a3d60
    virtual ~TextureBase1187a20();                             // callee at 0x11a3e60

    // Takes the texture out of the list it is in.
    void Unlink()
    {
        if (link.prev != nullptr) {
            RemoveLink1187a20(link);
        }
    }

    std::uint64_t   unk08;     // 08
    ListLink11a3d60 link;      // 10
    std::uint64_t   unk20[3];  // 20
};
static_assert(sizeof(TextureBase1187a20) == 0x38, "TextureBase1187a20 size");

// Size, format and the like of a texture.
struct TextureShape1187a20
{
    std::uint32_t unk00[11];  // 00
};
static_assert(sizeof(TextureShape1187a20) == 0x2C, "TextureShape1187a20 size");

class Texture1187a20 : public TextureBase1187a20
{
public:
    explicit Texture1187a20(TextureDevice1187a20* a_device);
    // Lets go of both views and leaves the list of the device.
    ~Texture1187a20() override;  // compared: 0x1187a20

    TextureShape1187a20   shape;       // 38
    TextureDevice1187a20* device;      // 68
    ViewObject1187a20*    texture;     // 70
    ViewObject1187a20*    shaderView;  // 78
};
static_assert(offsetof(Texture1187a20, device) == 0x68, "Texture1187a20::device offset");
static_assert(sizeof(Texture1187a20) == 0x80, "Texture1187a20 size");
