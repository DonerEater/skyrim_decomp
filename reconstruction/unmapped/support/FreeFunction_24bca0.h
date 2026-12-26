// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function24bca0, MemMgr_24bca0, g_memMgr_24bca0, g_memMgrState_24bca0, EnsureMemMgr_24bca0, FreeMemMgr_24bca0, Root_24bca0, Actor_24bca0, Elem_24bca0, Holder_24bca0, CountNodes_24bca0, FillNodes_24bca0, AsNode, GetRoot, field00, field04, field0C, field14, count00, elems08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_24bca0;
extern MemMgr_24bca0 g_memMgr_24bca0;
extern std::uint32_t g_memMgrState_24bca0;

void EnsureMemMgr_24bca0(MemMgr_24bca0* a_mgr, std::uint32_t* a_state);
void FreeMemMgr_24bca0(MemMgr_24bca0* a_mgr, void* a_ptr, bool a_aligned);

struct Root_24bca0
{
    virtual ~Root_24bca0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void* AsNode();
};

struct Actor_24bca0
{
    virtual ~Actor_24bca0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual Root_24bca0* GetRoot();
};

#pragma pack(push, 4)
struct Elem_24bca0
{
    std::uint32_t field00;
    std::uint64_t field04;
    std::uint64_t field0C;
    std::uint64_t field14;

    Elem_24bca0()
        : field04(0)
        , field0C(0)
        , field14(0)
    {
    }

    static void* operator new[](std::size_t a_size);

    static void operator delete[](void* a_ptr)
    {
        if (g_memMgrState_24bca0 != 2) {
            EnsureMemMgr_24bca0(&g_memMgr_24bca0, &g_memMgrState_24bca0);
        }
        FreeMemMgr_24bca0(&g_memMgr_24bca0, a_ptr, false);
    }
};
#pragma pack(pop)

struct Holder_24bca0
{
    std::uint8_t count00;
    Elem_24bca0* elems08;
};

std::uint8_t CountNodes_24bca0(void* a_node);
void FillNodes_24bca0(Holder_24bca0* a_holder, void* a_node, std::uint32_t* a_index, bool a_flag);

void Function24bca0(Holder_24bca0* a_self, Actor_24bca0* a_actor);  // compared: 0x24bca0
