// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterTlsSlot_aca320, MemoryAllocator_aca320, Unk_00, BlockAlloc, BlockFree, MemoryRouter_aca320, unk00, heap, RigidBody_aca320, unk08, world, RagdollInstance_aca320, rigidBodies, AddToWorld, RagdollController_aca320, GetRagdollInstance, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, DriverContext_aca320, SyncContext_aca320, GetWorld_aca320, HkbRagdollDriver_aca320, unk10, unk18, unk1C, unk20, ragdollInstance, unk90, ragdollController, unkA0, unkC4, ResetDriver, UpdateRagdoll: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long gMemoryRouterTlsSlot_aca320;

class MemoryAllocator_aca320
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes);
};

struct MemoryRouter_aca320
{
    std::uint8_t            unk00[0x58];  // 00
    MemoryAllocator_aca320* heap;         // 58
};

struct RigidBody_aca320
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         world;  // 10
};

struct RagdollInstance_aca320
{
    // Adds the ragdoll instance to the given physics world.
    void AddToWorld(void* a_world, bool a_updateFilter);

    std::uint64_t     unk00;        // 00
    std::uint64_t     unk08;        // 08
    RigidBody_aca320** rigidBodies;  // 10
};

struct RagdollController_aca320
{
    // Constructs a controller bound to the given ragdoll instance.
    RagdollController_aca320(RagdollInstance_aca320* a_ragdoll);

    // Destroys the ragdoll controller.
    ~RagdollController_aca320();

    // Returns the ragdoll instance associated with this controller.
    RagdollInstance_aca320* GetRagdollInstance() const;

    // Allocates storage from the thread memory router.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<MemoryRouter_aca320*>(TlsGetValue(gMemoryRouterTlsSlot_aca320));
        return router->heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    // Frees storage back to the thread memory router.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* router = static_cast<MemoryRouter_aca320*>(TlsGetValue(gMemoryRouterTlsSlot_aca320));
        router->heap->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
static_assert(sizeof(RagdollController_aca320) == 0x70, "RagdollController_aca320 size");

struct DriverContext_aca320
{
    std::uint64_t unk00;  // 00
};

void  SyncContext_aca320(DriverContext_aca320* a_context);
void* GetWorld_aca320(DriverContext_aca320* a_context);

struct HkbRagdollDriver_aca320
{
    // Rebuilds driver state for the current ragdoll instance.
    void ResetDriver();

    // Refreshes the controller and adds the ragdoll to the world when flagged.
    void UpdateRagdoll(DriverContext_aca320* a_context);

    std::uint8_t              unk00[0x1C];        // 00
    bool                      unk1C;              // 1C
    std::uint8_t              unk1D[0x6B];        // 1D
    RagdollInstance_aca320*   ragdollInstance;    // 88
    std::uint64_t             unk90;              // 90
    RagdollController_aca320* ragdollController;  // 98
    std::uint8_t              unkA0[0x24];        // A0
    bool                      unkC4;              // C4
};
