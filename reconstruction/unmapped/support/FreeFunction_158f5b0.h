// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_158f5b0, Color_158f5b0, LineObj_158f5b0, Node_158f5b0, NodePtr_158f5b0, Scene_158f5b0, LineBatch_158f5b0, g_scene_331d7c0, Flush_158f9d0, AddLine, x, y, z, r, g, b, a, DeleteThis, AttachChild, refCount, ptr, unk000, parent, GetNode, count, vertices, colors, flags, a_obj, a_rhs, a_flag, a_batch, a_start, a_end, a_color: GUESS(low) STANDIN
// Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, SSlot00, SSlot01, SSlot02, SSlot03, SSlot04, SSlot05, SSlot06, SSlot07, SSlot08, SSlot09, SSlot0A, SSlot0B, SSlot0C, SSlot0D, SSlot0E, SSlot0F, SSlot10, SSlot11, SSlot12, SSlot13, SSlot14, SSlot15, SSlot16, SSlot17, SSlot18, SSlot19, SSlot1A, SSlot1B, SSlot1C, SSlot1D, SSlot1E, SSlot1F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_158f5b0
{
    Vec3_158f5b0& operator=(const Vec3_158f5b0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_158f5b0) == 0x0C, "Vec3_158f5b0 size");

struct Color_158f5b0
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(Color_158f5b0) == 0x10, "Color_158f5b0 size");

struct LineObj_158f5b0;

class Node_158f5b0
{
public:
    virtual ~Node_158f5b0();                          // 000
    virtual void DeleteThis();                        // 008
    virtual void Slot02();                            // 010
    virtual void Slot03();                            // 018
    virtual void Slot04();                            // 020
    virtual void Slot05();                            // 028
    virtual void Slot06();                            // 030
    virtual void Slot07();                            // 038
    virtual void Slot08();                            // 040
    virtual void Slot09();                            // 048
    virtual void Slot0A();                            // 050
    virtual void Slot0B();                            // 058
    virtual void Slot0C();                            // 060
    virtual void Slot0D();                            // 068
    virtual void Slot0E();                            // 070
    virtual void Slot0F();                            // 078
    virtual void Slot10();                            // 080
    virtual void Slot11();                            // 088
    virtual void Slot12();                            // 090
    virtual void Slot13();                            // 098
    virtual void Slot14();                            // 0A0
    virtual void Slot15();                            // 0A8
    virtual void Slot16();                            // 0B0
    virtual void Slot17();                            // 0B8
    virtual void Slot18();                            // 0C0
    virtual void Slot19();                            // 0C8
    virtual void Slot1A();                            // 0D0
    virtual void Slot1B();                            // 0D8
    virtual void Slot1C();                            // 0E0
    virtual void Slot1D();                            // 0E8
    virtual void Slot1E();                            // 0F0
    virtual void Slot1F();                            // 0F8
    virtual void Slot20();                            // 100
    virtual void Slot21();                            // 108
    virtual void Slot22();                            // 110
    virtual void Slot23();                            // 118
    virtual void Slot24();                            // 120
    virtual void Slot25();                            // 128
    virtual void Slot26();                            // 130
    virtual void AttachChild(LineObj_158f5b0* a_obj); // 138

    // volatile: updated atomically through interlocked intrinsics.
    volatile long refCount;  // 08
};
static_assert(offsetof(Node_158f5b0, refCount) == 0x08, "Node_158f5b0::refCount offset");

struct NodePtr_158f5b0
{
    NodePtr_158f5b0& operator=(Node_158f5b0* a_rhs)
    {
        Node_158f5b0* const prev = ptr;
        if (prev != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomic intrusive reference count increment across engine threads.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (prev != nullptr) {
                // Atomic intrusive reference count release; delete when last reference drops.
                const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedDecrement(&prev->refCount));
                if (remaining == 0) {
                    prev->DeleteThis();
                }
            }
        }
        return *this;
    }

    Node_158f5b0* ptr;  // 00
};
static_assert(sizeof(NodePtr_158f5b0) == 0x08, "NodePtr_158f5b0 size");

struct LineObj_158f5b0
{
    std::uint8_t    unk000[0x128];  // 000
    NodePtr_158f5b0 parent;         // 128
};
static_assert(offsetof(LineObj_158f5b0, parent) == 0x128, "LineObj_158f5b0::parent offset");

class Scene_158f5b0
{
public:
    virtual void          SSlot00();             // 000
    virtual void          SSlot01();             // 008
    virtual void          SSlot02();             // 010
    virtual void          SSlot03();             // 018
    virtual void          SSlot04();             // 020
    virtual void          SSlot05();             // 028
    virtual void          SSlot06();             // 030
    virtual void          SSlot07();             // 038
    virtual void          SSlot08();             // 040
    virtual void          SSlot09();             // 048
    virtual void          SSlot0A();             // 050
    virtual void          SSlot0B();             // 058
    virtual void          SSlot0C();             // 060
    virtual void          SSlot0D();             // 068
    virtual void          SSlot0E();             // 070
    virtual void          SSlot0F();             // 078
    virtual void          SSlot10();             // 080
    virtual void          SSlot11();             // 088
    virtual void          SSlot12();             // 090
    virtual void          SSlot13();             // 098
    virtual void          SSlot14();             // 0A0
    virtual void          SSlot15();             // 0A8
    virtual void          SSlot16();             // 0B0
    virtual void          SSlot17();             // 0B8
    virtual void          SSlot18();             // 0C0
    virtual void          SSlot19();             // 0C8
    virtual void          SSlot1A();             // 0D0
    virtual void          SSlot1B();             // 0D8
    virtual void          SSlot1C();             // 0E0
    virtual void          SSlot1D();             // 0E8
    virtual void          SSlot1E();             // 0F0
    virtual void          SSlot1F();             // 0F8
    virtual Node_158f5b0* GetNode(bool a_flag);  // 100
};

extern Scene_158f5b0* g_scene_331d7c0;  // external: 0x331d7c0

struct LineBatch_158f5b0
{
    void AddLine(const Vec3_158f5b0& a_start, const Vec3_158f5b0& a_end,
                 const Color_158f5b0& a_color);  // compared: 0x158f5b0

    std::uint32_t  count;     // 00
    Vec3_158f5b0*  vertices;  // 08
    Color_158f5b0* colors;    // 10
    bool*          flags;     // 18
};
static_assert(offsetof(LineBatch_158f5b0, vertices) == 0x08, "LineBatch_158f5b0::vertices offset");
static_assert(offsetof(LineBatch_158f5b0, colors) == 0x10, "LineBatch_158f5b0::colors offset");
static_assert(offsetof(LineBatch_158f5b0, flags) == 0x18, "LineBatch_158f5b0::flags offset");

LineObj_158f5b0* Flush_158f9d0(LineBatch_158f5b0* a_batch);  // external: 0x158f9d0
