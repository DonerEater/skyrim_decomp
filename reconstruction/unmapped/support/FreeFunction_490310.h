// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function490310, Node_490310, Holder_490310, Handler_490310, Obj_490310, Ctx_490310, Arg_490310: GUESS(low)
// Actor_490310, Factory_490310, g_key_490310, GetMgr_490310, LookupFactory_490310, InitObj_490310, ApplyObj_490310, Fallback_490310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_490310
{
    std::uint8_t unk00[0xF8];  // 00
    void*        fieldF8;      // F8
};
static_assert(offsetof(Node_490310, fieldF8) == 0xF8, "fieldF8 offset");

struct Holder_490310
{
    Node_490310* node00;  // 00
};

struct Handler_490310
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual bool CheckNode(Node_490310* a_node);  // 18 (slot 3)
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual bool IsReady();  // 90 (slot 18)
};

struct Obj_490310;

struct Ctx_490310
{
    std::uint8_t    unk00[0x20];  // 00
    Handler_490310* handler20;    // 20
    std::uint64_t   unk28;        // 28
    Obj_490310*     obj30;        // 30
};
static_assert(offsetof(Ctx_490310, handler20) == 0x20, "handler20 offset");
static_assert(offsetof(Ctx_490310, obj30) == 0x30, "obj30 offset");

struct Arg_490310
{
    Holder_490310* holder00;  // 00
    Ctx_490310*    ctx08;     // 08
};

struct Actor_490310
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void OnUnready(Arg_490310* a_arg);  // 48 (slot 9)
};

struct Factory_490310
{
    virtual void        VFunc00();
    virtual Obj_490310* Create();  // 08 (slot 1)
};

extern std::uint64_t g_key_490310;  // rva: 0x31ec978

extern void*           GetMgr_490310();                                                // rva: 0x45adc0
extern Factory_490310* LookupFactory_490310(void* a_mgr, const std::uint64_t* a_key);  // rva: 0x45d070
extern void            InitObj_490310(Obj_490310* a_obj, Handler_490310* a_handler);   // rva: 0x4884f0
extern void            ApplyObj_490310(Obj_490310* a_obj, Arg_490310* a_arg, std::uint32_t a_flag);  // rva: 0x488530
extern void            Fallback_490310(Arg_490310* a_arg);                             // rva: 0x496600

void Function490310(Actor_490310* a_self, Arg_490310* a_arg);  // compared: 0x490310
