// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function158ee80, Vert12_158ee80, Attrib16_158ee80, FlushObj_158ee80, ShaderProp_158ee80, ShaderPropPtr_158ee80, Renderer_158ee80, MeshBuf_158ee80, g_renderer_158ee80, kMaxVerts_158ee80, kMaxIndices_158ee80, DeleteThis, Apply, IncRefCount, DecRefCount, GetProp, Flush, x, y, z, w, refCount, ptr, prop128, vertCount00, idxCount04, verts08, attribs10, indices18, unk00, a_rhs, a_flag, a_target, a_self, a_vertCount, a_idxCount, a_verts, a_attribs, a_indices: GUESS(low) STANDIN
// Slot01..Slot26: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

constexpr std::uint32_t kMaxVerts_158ee80 = 0xFFFFu;
constexpr std::uint32_t kMaxIndices_158ee80 = 0x2FFFDu;

struct Vert12_158ee80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vert12_158ee80) == 0x0C, "Vert12_158ee80 size");

struct Attrib16_158ee80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Attrib16_158ee80) == 0x10, "Attrib16_158ee80 size");

struct FlushObj_158ee80;

class ShaderProp_158ee80
{
public:
    virtual ~ShaderProp_158ee80();                         // 00
    virtual void DeleteThis();                             // 08
    virtual void Slot02() = 0;                             // 10
    virtual void Slot03() = 0;                             // 18
    virtual void Slot04() = 0;                             // 20
    virtual void Slot05() = 0;                             // 28
    virtual void Slot06() = 0;                             // 30
    virtual void Slot07() = 0;                             // 38
    virtual void Slot08() = 0;                             // 40
    virtual void Slot09() = 0;                             // 48
    virtual void Slot0A() = 0;                             // 50
    virtual void Slot0B() = 0;                             // 58
    virtual void Slot0C() = 0;                             // 60
    virtual void Slot0D() = 0;                             // 68
    virtual void Slot0E() = 0;                             // 70
    virtual void Slot0F() = 0;                             // 78
    virtual void Slot10() = 0;                             // 80
    virtual void Slot11() = 0;                             // 88
    virtual void Slot12() = 0;                             // 90
    virtual void Slot13() = 0;                             // 98
    virtual void Slot14() = 0;                             // A0
    virtual void Slot15() = 0;                             // A8
    virtual void Slot16() = 0;                             // B0
    virtual void Slot17() = 0;                             // B8
    virtual void Slot18() = 0;                             // C0
    virtual void Slot19() = 0;                             // C8
    virtual void Slot1A() = 0;                             // D0
    virtual void Slot1B() = 0;                             // D8
    virtual void Slot1C() = 0;                             // E0
    virtual void Slot1D() = 0;                             // E8
    virtual void Slot1E() = 0;                             // F0
    virtual void Slot1F() = 0;                             // F8
    virtual void Slot20() = 0;                             // 100
    virtual void Slot21() = 0;                             // 108
    virtual void Slot22() = 0;                             // 110
    virtual void Slot23() = 0;                             // 118
    virtual void Slot24() = 0;                             // 120
    virtual void Slot25() = 0;                             // 128
    virtual void Slot26() = 0;                             // 130
    virtual void Apply(FlushObj_158ee80* a_target) = 0;    // 138

    void IncRefCount()
    {
        // Atomic increment of intrusive reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic decrement of intrusive reference count.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(ShaderProp_158ee80, refCount) == 0x08, "ShaderProp_158ee80::refCount offset");

struct ShaderPropPtr_158ee80
{
    ShaderPropPtr_158ee80& operator=(ShaderProp_158ee80* a_rhs)
    {
        ShaderProp_158ee80* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    ShaderProp_158ee80* ptr;  // 00
};

struct FlushObj_158ee80
{
    std::uint64_t         unk00[37];  // 00
    ShaderPropPtr_158ee80 prop128;    // 128
};
static_assert(offsetof(FlushObj_158ee80, prop128) == 0x128, "FlushObj_158ee80::prop128 offset");

class Renderer_158ee80
{
public:
    virtual ~Renderer_158ee80();                         // 00
    virtual void Slot01() = 0;                           // 08
    virtual void Slot02() = 0;                           // 10
    virtual void Slot03() = 0;                           // 18
    virtual void Slot04() = 0;                           // 20
    virtual void Slot05() = 0;                           // 28
    virtual void Slot06() = 0;                           // 30
    virtual void Slot07() = 0;                           // 38
    virtual void Slot08() = 0;                           // 40
    virtual void Slot09() = 0;                           // 48
    virtual void Slot0A() = 0;                           // 50
    virtual void Slot0B() = 0;                           // 58
    virtual void Slot0C() = 0;                           // 60
    virtual void Slot0D() = 0;                           // 68
    virtual void Slot0E() = 0;                           // 70
    virtual void Slot0F() = 0;                           // 78
    virtual void Slot10() = 0;                           // 80
    virtual void Slot11() = 0;                           // 88
    virtual void Slot12() = 0;                           // 90
    virtual void Slot13() = 0;                           // 98
    virtual void Slot14() = 0;                           // A0
    virtual void Slot15() = 0;                           // A8
    virtual void Slot16() = 0;                           // B0
    virtual void Slot17() = 0;                           // B8
    virtual void Slot18() = 0;                           // C0
    virtual void Slot19() = 0;                           // C8
    virtual void Slot1A() = 0;                           // D0
    virtual void Slot1B() = 0;                           // D8
    virtual void Slot1C() = 0;                           // E0
    virtual void Slot1D() = 0;                           // E8
    virtual void Slot1E() = 0;                           // F0
    virtual void Slot1F() = 0;                           // F8
    virtual ShaderProp_158ee80* GetProp(bool a_flag) = 0;  // 100
};

extern Renderer_158ee80* g_renderer_158ee80;  // data at 0x331d7c0, declared only

struct MeshBuf_158ee80
{
    FlushObj_158ee80* Flush();  // callee at 0x158f1e0, declared only

    std::uint32_t    vertCount00;  // 00
    std::uint32_t    idxCount04;   // 04
    Vert12_158ee80*  verts08;      // 08
    Attrib16_158ee80* attribs10;   // 10
    std::uint16_t*   indices18;    // 18
};
static_assert(offsetof(MeshBuf_158ee80, vertCount00) == 0x00, "MeshBuf_158ee80::vertCount00 offset");
static_assert(offsetof(MeshBuf_158ee80, idxCount04) == 0x04, "MeshBuf_158ee80::idxCount04 offset");
static_assert(offsetof(MeshBuf_158ee80, verts08) == 0x08, "MeshBuf_158ee80::verts08 offset");
static_assert(offsetof(MeshBuf_158ee80, attribs10) == 0x10, "MeshBuf_158ee80::attribs10 offset");
static_assert(offsetof(MeshBuf_158ee80, indices18) == 0x18, "MeshBuf_158ee80::indices18 offset");

// Flushes the dynamic mesh buffer when capacity would be exceeded, then appends vertices, attributes, and offset indices.
void Function158ee80(
    MeshBuf_158ee80*        a_self,
    std::uint32_t           a_vertCount,
    std::uint32_t           a_idxCount,
    const Vert12_158ee80*   a_verts,
    const Attrib16_158ee80* a_attribs,
    const std::uint16_t*    a_indices);  // compared: 0x158ee80
