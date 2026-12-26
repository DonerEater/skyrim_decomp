// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMonitorStreamSlot_b87160, gMemoryRouterSlot_b87160, gTimerBegin_b87160, gTimerEnd_b87160, gSignMask_b87160, MonitorStream_b87160, TimerEvent, name, time, start, current, bufferEnd, capacity, AddEvent, Allocator_b87160, Unk_00, BlockAlloc, MemoryRouter_b87160, unk00, heap58, Vec4_b87160, quad, ModifierAtom_b87160, type, unk02, modifierAtomSize, unk12, unk20, MovingSurfaceAtom_b87160, velocity, ConstraintOwner_b87160, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, CheckAccessRW, ConstraintInstance_b87160, entityB, FindModifier, AddModifier, ContactMgr_b87160, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, GetConstraint, SetSurfaceVelocity_b87160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMonitorStreamSlot_b87160;
extern std::uint32_t gMemoryRouterSlot_b87160;
extern const char    gTimerBegin_b87160[];
extern const char    gTimerEnd_b87160[];
extern const __m128  gSignMask_b87160;

struct MonitorStream_b87160
{
    struct TimerEvent
    {
        const char*   name;  // 00
        std::uint32_t time;  // 08
    };

    // Appends a timestamped marker event if the stream buffer has space.
    static inline void AddEvent(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_b87160*>(TlsGetValue(gMonitorStreamSlot_b87160));
        TimerEvent* ev = stream->current;
        if (ev < stream->capacity) {
            ev->name = a_name;
            ev->time = static_cast<std::uint32_t>(__rdtsc());  // read low cycle counter for monitor timestamp
            stream->current = ev + 1;
        }
    }

    TimerEvent* start;      // 00
    TimerEvent* current;    // 08
    TimerEvent* bufferEnd;  // 10
    TimerEvent* capacity;   // 18
};

class Allocator_b87160
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_b87160
{
    std::uint8_t      unk00[0x58];  // 00
    Allocator_b87160* heap58;       // 58
};

struct Vec4_b87160
{
    __m128 quad;  // 00
};

struct alignas(16) ModifierAtom_b87160
{
    // Initializes the modifier atom type and byte size.
    ModifierAtom_b87160(std::uint16_t a_type, std::uint16_t a_size)
    {
        type = a_type;
        modifierAtomSize = a_size;
    }

    // Allocates a modifier atom from the current thread's heap.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<MemoryRouter_b87160*>(TlsGetValue(gMemoryRouterSlot_b87160));
        return router->heap58->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    std::uint16_t type;              // 00
    std::uint8_t  unk02[0x0E];       // 02
    std::uint16_t modifierAtomSize;  // 10
    std::uint8_t  unk12[0x0E];       // 12
    std::uint32_t unk20[4];          // 20
};
static_assert(sizeof(ModifierAtom_b87160) == 0x30, "ModifierAtom_b87160 size");

struct MovingSurfaceAtom_b87160 : public ModifierAtom_b87160
{
    // Initializes a moving-surface modifier atom.
    MovingSurfaceAtom_b87160() : ModifierAtom_b87160(0x1D, sizeof(MovingSurfaceAtom_b87160)) {}

    Vec4_b87160 velocity;  // 30
};
static_assert(sizeof(MovingSurfaceAtom_b87160) == 0x40, "MovingSurfaceAtom_b87160 size");

class ConstraintOwner_b87160
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void CheckAccessRW();
};

class ConstraintInstance_b87160
{
public:
    ModifierAtom_b87160* FindModifier(std::uint32_t a_type);
    void                 AddModifier(ConstraintOwner_b87160& a_owner, ModifierAtom_b87160* a_atom);

    std::uint8_t unk00[0x28];  // 00
    void*        entityB;      // 28
};

class ContactMgr_b87160
{
public:
    virtual void                       Slot00();
    virtual void                       Slot01();
    virtual void                       Slot02();
    virtual void                       Slot03();
    virtual void                       Slot04();
    virtual void                       Slot05();
    virtual void                       Slot06();
    virtual void                       Slot07();
    virtual void                       Slot08();
    virtual void                       Slot09();
    virtual void                       Slot0A();
    virtual void                       Slot0B();
    virtual void                       Slot0C();
    virtual void                       Slot0D();
    virtual void                       Slot0E();
    virtual void                       Slot0F();
    virtual ConstraintInstance_b87160* GetConstraint();
};

void SetSurfaceVelocity_b87160(ContactMgr_b87160* a_contactMgr, void* a_body, ConstraintOwner_b87160& a_owner, const Vec4_b87160& a_velocity);
