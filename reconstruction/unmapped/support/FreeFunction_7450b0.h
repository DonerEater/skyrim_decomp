// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7450b0, Cell_7450b0, TesWorld_7450b0, SyncObj_7450b0, Node_7450b0, Handler_7450b0, SubNode_7450b0, Actor_7450b0, g_player_7450b0, g_tes_7450b0, GetCell3D, DetachActor, NotifyDetach, Purge, BeginFree, Update, EndFree, OnDetach, GetSub, Get3D, unk00, unk08, handler30, cell60, a_actor, a_flag1, a_flag2, a_data, a_node, a_firstPerson, a_self, a_cell: GUESS(low) STANDIN
// Slot01..Slot6E: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Cell_7450b0
{
    void* GetCell3D();                  // callee at 0x2be360, declared only
    void  DetachActor(void* a_actor);   // callee at 0x2bfe20, declared only
};

struct TesWorld_7450b0
{
    void NotifyDetach();                       // callee at 0x1a1d50, declared only
    void Purge(bool a_flag1, bool a_flag2);    // callee at 0x1a18f0, declared only
};

extern void*            g_player_7450b0;  // data at 0x3230778, declared only
extern TesWorld_7450b0* g_tes_7450b0;     // data at 0x32303b8, declared only

struct SyncObj_7450b0
{
    SyncObj_7450b0();   // callee at 0x664910, declared only
    ~SyncObj_7450b0();  // dtor registered via atexit at 0x173e920, declared only

    void BeginFree(std::uint64_t* a_data, bool a_flag1, bool a_flag2);  // callee at 0x664d80, declared only
    void Update();                                                       // callee at 0x6649c0, declared only
    void EndFree(std::uint64_t* a_data);                                // callee at 0x664e00, declared only
};

class Node_7450b0;

class Handler_7450b0
{
public:
    virtual ~Handler_7450b0();                         // 000
    virtual void Slot01() = 0;                         // 008
    virtual void Slot02() = 0;                         // 010
    virtual void Slot03() = 0;                         // 018
    virtual void Slot04() = 0;                         // 020
    virtual void Slot05() = 0;                         // 028
    virtual void Slot06() = 0;                         // 030
    virtual void Slot07() = 0;                         // 038
    virtual void Slot08() = 0;                         // 040
    virtual void Slot09() = 0;                         // 048
    virtual void Slot0A() = 0;                         // 050
    virtual void Slot0B() = 0;                         // 058
    virtual void Slot0C() = 0;                         // 060
    virtual void Slot0D() = 0;                         // 068
    virtual void Slot0E() = 0;                         // 070
    virtual void Slot0F() = 0;                         // 078
    virtual void Slot10() = 0;                         // 080
    virtual void Slot11() = 0;                         // 088
    virtual void Slot12() = 0;                         // 090
    virtual void Slot13() = 0;                         // 098
    virtual void Slot14() = 0;                         // 0A0
    virtual void Slot15() = 0;                         // 0A8
    virtual void Slot16() = 0;                         // 0B0
    virtual void Slot17() = 0;                         // 0B8
    virtual void Slot18() = 0;                         // 0C0
    virtual void Slot19() = 0;                         // 0C8
    virtual void Slot1A() = 0;                         // 0D0
    virtual void Slot1B() = 0;                         // 0D8
    virtual void Slot1C() = 0;                         // 0E0
    virtual void Slot1D() = 0;                         // 0E8
    virtual void Slot1E() = 0;                         // 0F0
    virtual void Slot1F() = 0;                         // 0F8
    virtual void Slot20() = 0;                         // 100
    virtual void Slot21() = 0;                         // 108
    virtual void Slot22() = 0;                         // 110
    virtual void Slot23() = 0;                         // 118
    virtual void Slot24() = 0;                         // 120
    virtual void Slot25() = 0;                         // 128
    virtual void Slot26() = 0;                         // 130
    virtual void Slot27() = 0;                         // 138
    virtual void Slot28() = 0;                         // 140
    virtual void Slot29() = 0;                         // 148
    virtual void Slot2A() = 0;                         // 150
    virtual void Slot2B() = 0;                         // 158
    virtual void Slot2C() = 0;                         // 160
    virtual void Slot2D() = 0;                         // 168
    virtual void Slot2E() = 0;                         // 170
    virtual void Slot2F() = 0;                         // 178
    virtual void Slot30() = 0;                         // 180
    virtual void Slot31() = 0;                         // 188
    virtual void Slot32() = 0;                         // 190
    virtual void Slot33() = 0;                         // 198
    virtual void Slot34() = 0;                         // 1A0
    virtual void Slot35() = 0;                         // 1A8
    virtual void Slot36() = 0;                         // 1B0
    virtual void Slot37() = 0;                         // 1B8
    virtual void OnDetach(Node_7450b0* a_node) = 0;    // 1C0
};

struct SubNode_7450b0
{
    std::uint64_t   unk00[6];   // 00
    Handler_7450b0* handler30;  // 30
};
static_assert(offsetof(SubNode_7450b0, handler30) == 0x30, "SubNode_7450b0::handler30 offset");

class Node_7450b0
{
public:
    virtual ~Node_7450b0();               // 00
    virtual void            Slot01() = 0; // 08
    virtual void            Slot02() = 0; // 10
    virtual SubNode_7450b0* GetSub() = 0; // 18
};

class Actor_7450b0
{
public:
    virtual ~Actor_7450b0();                                 // 000
    virtual void         Slot01() = 0;                       // 008
    virtual void         Slot02() = 0;                       // 010
    virtual void         Slot03() = 0;                       // 018
    virtual void         Slot04() = 0;                       // 020
    virtual void         Slot05() = 0;                       // 028
    virtual void         Slot06() = 0;                       // 030
    virtual void         Slot07() = 0;                       // 038
    virtual void         Slot08() = 0;                       // 040
    virtual void         Slot09() = 0;                       // 048
    virtual void         Slot0A() = 0;                       // 050
    virtual void         Slot0B() = 0;                       // 058
    virtual void         Slot0C() = 0;                       // 060
    virtual void         Slot0D() = 0;                       // 068
    virtual void         Slot0E() = 0;                       // 070
    virtual void         Slot0F() = 0;                       // 078
    virtual void         Slot10() = 0;                       // 080
    virtual void         Slot11() = 0;                       // 088
    virtual void         Slot12() = 0;                       // 090
    virtual void         Slot13() = 0;                       // 098
    virtual void         Slot14() = 0;                       // 0A0
    virtual void         Slot15() = 0;                       // 0A8
    virtual void         Slot16() = 0;                       // 0B0
    virtual void         Slot17() = 0;                       // 0B8
    virtual void         Slot18() = 0;                       // 0C0
    virtual void         Slot19() = 0;                       // 0C8
    virtual void         Slot1A() = 0;                       // 0D0
    virtual void         Slot1B() = 0;                       // 0D8
    virtual void         Slot1C() = 0;                       // 0E0
    virtual void         Slot1D() = 0;                       // 0E8
    virtual void         Slot1E() = 0;                       // 0F0
    virtual void         Slot1F() = 0;                       // 0F8
    virtual void         Slot20() = 0;                       // 100
    virtual void         Slot21() = 0;                       // 108
    virtual void         Slot22() = 0;                       // 110
    virtual void         Slot23() = 0;                       // 118
    virtual void         Slot24() = 0;                       // 120
    virtual void         Slot25() = 0;                       // 128
    virtual void         Slot26() = 0;                       // 130
    virtual void         Slot27() = 0;                       // 138
    virtual void         Slot28() = 0;                       // 140
    virtual void         Slot29() = 0;                       // 148
    virtual void         Slot2A() = 0;                       // 150
    virtual void         Slot2B() = 0;                       // 158
    virtual void         Slot2C() = 0;                       // 160
    virtual void         Slot2D() = 0;                       // 168
    virtual void         Slot2E() = 0;                       // 170
    virtual void         Slot2F() = 0;                       // 178
    virtual void         Slot30() = 0;                       // 180
    virtual void         Slot31() = 0;                       // 188
    virtual void         Slot32() = 0;                       // 190
    virtual void         Slot33() = 0;                       // 198
    virtual void         Slot34() = 0;                       // 1A0
    virtual void         Slot35() = 0;                       // 1A8
    virtual void         Slot36() = 0;                       // 1B0
    virtual void         Slot37() = 0;                       // 1B8
    virtual void         Slot38() = 0;                       // 1C0
    virtual void         Slot39() = 0;                       // 1C8
    virtual void         Slot3A() = 0;                       // 1D0
    virtual void         Slot3B() = 0;                       // 1D8
    virtual void         Slot3C() = 0;                       // 1E0
    virtual void         Slot3D() = 0;                       // 1E8
    virtual void         Slot3E() = 0;                       // 1F0
    virtual void         Slot3F() = 0;                       // 1F8
    virtual void         Slot40() = 0;                       // 200
    virtual void         Slot41() = 0;                       // 208
    virtual void         Slot42() = 0;                       // 210
    virtual void         Slot43() = 0;                       // 218
    virtual void         Slot44() = 0;                       // 220
    virtual void         Slot45() = 0;                       // 228
    virtual void         Slot46() = 0;                       // 230
    virtual void         Slot47() = 0;                       // 238
    virtual void         Slot48() = 0;                       // 240
    virtual void         Slot49() = 0;                       // 248
    virtual void         Slot4A() = 0;                       // 250
    virtual void         Slot4B() = 0;                       // 258
    virtual void         Slot4C() = 0;                       // 260
    virtual void         Slot4D() = 0;                       // 268
    virtual void         Slot4E() = 0;                       // 270
    virtual void         Slot4F() = 0;                       // 278
    virtual void         Slot50() = 0;                       // 280
    virtual void         Slot51() = 0;                       // 288
    virtual void         Slot52() = 0;                       // 290
    virtual void         Slot53() = 0;                       // 298
    virtual void         Slot54() = 0;                       // 2A0
    virtual void         Slot55() = 0;                       // 2A8
    virtual void         Slot56() = 0;                       // 2B0
    virtual void         Slot57() = 0;                       // 2B8
    virtual void         Slot58() = 0;                       // 2C0
    virtual void         Slot59() = 0;                       // 2C8
    virtual void         Slot5A() = 0;                       // 2D0
    virtual void         Slot5B() = 0;                       // 2D8
    virtual void         Slot5C() = 0;                       // 2E0
    virtual void         Slot5D() = 0;                       // 2E8
    virtual void         Slot5E() = 0;                       // 2F0
    virtual void         Slot5F() = 0;                       // 2F8
    virtual void         Slot60() = 0;                       // 300
    virtual void         Slot61() = 0;                       // 308
    virtual void         Slot62() = 0;                       // 310
    virtual void         Slot63() = 0;                       // 318
    virtual void         Slot64() = 0;                       // 320
    virtual void         Slot65() = 0;                       // 328
    virtual void         Slot66() = 0;                       // 330
    virtual void         Slot67() = 0;                       // 338
    virtual void         Slot68() = 0;                       // 340
    virtual void         Slot69() = 0;                       // 348
    virtual void         Slot6A() = 0;                       // 350
    virtual void         Slot6B() = 0;                       // 358
    virtual void         Slot6C() = 0;                       // 360
    virtual void         Slot6D() = 0;                       // 368
    virtual void         Slot6E() = 0;                       // 370
    virtual Node_7450b0* Get3D(bool a_firstPerson) = 0;      // 378

    std::uint64_t unk08[11];  // 08
    Cell_7450b0*  cell60;     // 60
};
static_assert(offsetof(Actor_7450b0, cell60) == 0x60, "Actor_7450b0::cell60 offset");

// Detaches a_self from its current cell and 3D scene node, then triggers a memory-level purge when a_cell lacks 3D.
void Function7450b0(Actor_7450b0* a_self, Cell_7450b0* a_cell);  // compared: 0x7450b0
