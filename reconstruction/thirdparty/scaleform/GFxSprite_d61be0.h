// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GASMovieClipObject: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryHeap_d61be0, MovieRoot_d61be0, EnvContext_d61be0, StringContext_d61be0, Context_d61be0, ObjectBase_d61be0, InterfaceBase_d61be0, ObjectPtr_d61be0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Alloc, GetGC, GetContext, GetEnvContext, Set__proto__, OnDecrement, CreateWeakRef, Assign, GetOrCreateASObject, heap38, data00, strCtxF0, refCount, weakRef68, unk70, unk72, ptr, protoA8, movieRoot118, asObject318, unk00, unk08, unk14, unk28, gap08, unkB0, gap120, a_size, a_info, a_heap, a_gc, a_strCtx, a_proto, a_sprite, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class MemoryHeap_d61be0
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void* Alloc(std::size_t a_size, const void* a_info) = 0;
};

struct MovieRoot_d61be0
{
    std::uint8_t       unk00[0x38];  // 0x00
    MemoryHeap_d61be0* heap38;       // 0x38
};
static_assert(offsetof(MovieRoot_d61be0, heap38) == 0x38, "heap38 offset");

struct EnvContext_d61be0
{
    // Returns the garbage collector associated with this environment.
    void* GetGC();
};

struct StringContext_d61be0
{
    void* data00;  // 0x00
};

struct Context_d61be0
{
    std::uint8_t         unk00[0xF0];  // 0x00
    StringContext_d61be0 strCtxF0;     // 0xF0
};
static_assert(offsetof(Context_d61be0, strCtxF0) == 0xF0, "strCtxF0 offset");

class ObjectBase_d61be0
{
public:
    // Constructs the base ActionScript object using a_gc.
    explicit ObjectBase_d61be0(void* a_gc);

    virtual ~ObjectBase_d61be0();

    // Notifies the collector after decrementing the external reference count.
    void OnDecrement();

    std::uint8_t  unk08[0x08];  // 0x08
    std::uint32_t refCount;     // 0x10
    std::uint8_t  unk14[0x0C];  // 0x14
};
static_assert(offsetof(ObjectBase_d61be0, refCount) == 0x10, "refCount offset");
static_assert(sizeof(ObjectBase_d61be0) == 0x20, "ObjectBase_d61be0 size");

class InterfaceBase_d61be0
{
public:
    virtual ~InterfaceBase_d61be0();

    // Sets the ActionScript __proto__ property on this object interface.
    void Set__proto__(void* a_strCtx, void* a_proto);
};

class GFxSprite;

class GASMovieClipObject : public ObjectBase_d61be0, public InterfaceBase_d61be0
{
public:
    // Allocates memory for a movie clip object from a_heap.
    static void* operator new(std::size_t a_size, MemoryHeap_d61be0* a_heap)
    {
        return a_heap->Alloc(a_size, nullptr);
    }

    // Matching placement delete for heap-allocated movie clip objects.
    static void operator delete(void*, MemoryHeap_d61be0*) {}

    // Constructs a movie clip ActionScript wrapper for a_sprite.
    GASMovieClipObject(void* a_gc, GFxSprite* a_sprite);

    std::uint8_t  unk28[0x40];  // 0x28
    void*         weakRef68;    // 0x68
    std::uint16_t unk70;        // 0x70
    std::uint8_t  unk72;        // 0x72
};
static_assert(offsetof(GASMovieClipObject, weakRef68) == 0x68, "weakRef68 offset");
static_assert(offsetof(GASMovieClipObject, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(GASMovieClipObject, unk72) == 0x72, "unk72 offset");
static_assert(sizeof(GASMovieClipObject) == 0x78, "GASMovieClipObject size");

struct ObjectPtr_d61be0
{
    // Replaces the stored movie clip object, releasing any previous reference.
    void Assign(GASMovieClipObject* a_obj)
    {
        GASMovieClipObject* old = ptr;
        if (old != nullptr) {
            const std::uint32_t count = old->refCount;
            if ((count & 0x03FFFFFFu) != 0) {
                old->refCount = count - 1;
                old->OnDecrement();
            }
        }
        ptr = a_obj;
    }

    GASMovieClipObject* ptr;  // 0x00
};

class GFxSprite
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1A() = 0;
    virtual void Slot1B() = 0;
    virtual Context_d61be0* GetContext() = 0;
    virtual void Slot1D() = 0;
    virtual void Slot1E() = 0;
    virtual void Slot1F() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual void Slot2C() = 0;
    virtual void Slot2D() = 0;
    virtual void Slot2E() = 0;
    virtual void Slot2F() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual EnvContext_d61be0* GetEnvContext() = 0;

    // Creates or retrieves a weak reference proxy for this sprite.
    void* CreateWeakRef();

    // Returns the cached ActionScript movie clip object, allocating and initializing one if absent.
    GASMovieClipObject* GetOrCreateASObject();

    std::uint8_t        gap08[0xA0];    // 0x008
    void*               protoA8;        // 0x0A8
    std::uint8_t        unkB0[0x68];    // 0x0B0
    MovieRoot_d61be0*   movieRoot118;   // 0x118
    std::uint8_t      gap120[0x1F8];  // 0x120
    ObjectPtr_d61be0  asObject318;    // 0x318
};
static_assert(offsetof(GFxSprite, protoA8) == 0xA8, "protoA8 offset");
static_assert(offsetof(GFxSprite, movieRoot118) == 0x118, "movieRoot118 offset");
static_assert(offsetof(GFxSprite, asObject318) == 0x318, "asObject318 offset");

// Initializes the movie clip wrapper's weak reference, flags, and ActionScript prototype.
inline GASMovieClipObject::GASMovieClipObject(void* a_gc, GFxSprite* a_sprite) : ObjectBase_d61be0(a_gc)
{
    weakRef68 = a_sprite->CreateWeakRef();
    unk70 = 0;
    unk72 = 0;
    Set__proto__(&a_sprite->GetContext()->strCtxF0, a_sprite->protoA8);
}
