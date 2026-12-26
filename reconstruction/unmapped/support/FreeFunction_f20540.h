// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_f20540, Prop_f20540, Node_f20540, g_memMgr_f20540, g_memMgrState_f20540, MemMgrEnsure_f20540, MemMgrObtain_f20540, Invoke_f20540, Vfn00, Vfn08, Vfn10, Vfn18, Vfn20, Vfn28, Vfn30, Vfn38, prop40, children118, count122, Functionf20540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_f20540;
struct Node_f20540;

extern MemMgr_f20540 g_memMgr_f20540;
extern std::uint32_t g_memMgrState_f20540;

void MemMgrEnsure_f20540(MemMgr_f20540* a_mgr, std::uint32_t* a_state);
void* MemMgrObtain_f20540(MemMgr_f20540* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);

struct Prop_f20540
{
    std::uint8_t unk00[0x78];

    explicit Prop_f20540(Node_f20540* a_node);

    // Obtains raw storage for Prop_f20540 from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_f20540 != 2u) {
            MemMgrEnsure_f20540(&g_memMgr_f20540, &g_memMgrState_f20540);
        }
        return MemMgrObtain_f20540(&g_memMgr_f20540, a_size, 0u, false);
    }
};

static_assert(sizeof(Prop_f20540) == 0x78, "layout");

struct Node_f20540
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void* Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void* Vfn38();

    std::uint8_t unk08[0x38];
    Prop_f20540* prop40;
    std::uint8_t unk48[0xD0];
    Node_f20540** children118;
    std::uint16_t unk120;
    std::uint16_t count122;
};

static_assert(offsetof(Node_f20540, prop40) == 0x40, "layout");
static_assert(offsetof(Node_f20540, children118) == 0x118, "layout");
static_assert(offsetof(Node_f20540, count122) == 0x122, "layout");

void Invoke_f20540(Prop_f20540* a_prop);

void Functionf20540(Node_f20540* a_node);
