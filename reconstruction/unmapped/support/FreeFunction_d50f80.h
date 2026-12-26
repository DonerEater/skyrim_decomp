// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond50f80, Functiond09c80, Functiond0a7e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringManager_d50f80;

struct ASStringNode_d50f80
{
    uint8_t  unk00[0x10];
    uint32_t refCount10;
    uint32_t hash14;
};

struct Pair_d50f80
{
    ASStringNode_d50f80* key00;
    void*                value08;
    uint8_t              unk10[0x20];
};

struct Bucket_d50f80
{
    intptr_t    nextInChain00;
    Pair_d50f80 pair08;
};

struct Table_d50f80
{
    uint64_t      entryCount00;
    uint64_t      sizeMask08;
    Bucket_d50f80 entries10[1];
};

struct Map_d50f80
{
    Table_d50f80* table00;
};

struct StringHolder_d50f80
{
    uint8_t               unk00[0x4F8];
    StringManager_d50f80* strMgr4F8;
};

struct Context_d50f80
{
    uint8_t            unk00[0xF0];
    StringHolder_d50f80* holderF0;
};

struct Provider_d50f80
{
    virtual void            Vfunc00();
    virtual void            Vfunc01();
    virtual void            Vfunc02();
    virtual void            Vfunc03();
    virtual void            Vfunc04();
    virtual void            Vfunc05();
    virtual void            Vfunc06();
    virtual void            Vfunc07();
    virtual void            Vfunc08();
    virtual void            Vfunc09();
    virtual void            Vfunc0A();
    virtual void            Vfunc0B();
    virtual void            Vfunc0C();
    virtual void            Vfunc0D();
    virtual void            Vfunc0E();
    virtual void            Vfunc0F();
    virtual void            Vfunc10();
    virtual void            Vfunc11();
    virtual void            Vfunc12();
    virtual void            Vfunc13();
    virtual void            Vfunc14();
    virtual void            Vfunc15();
    virtual void            Vfunc16();
    virtual void            Vfunc17();
    virtual void            Vfunc18();
    virtual void            Vfunc19();
    virtual void            Vfunc1A();
    virtual void            Vfunc1B();
    virtual Context_d50f80* Vfunc1C();  // slot 0x1C (+0xE0)
};

struct Owner_d50f80
{
    uint8_t          unk00[0x58];
    Provider_d50f80* provider58;
    uint8_t          unk60[0x2470];
    Map_d50f80*      map24D0;
};

ASStringNode_d50f80* Functiond09c80(StringManager_d50f80* a_mgr, const char* a_name);
void                 Functiond0a7e0(ASStringNode_d50f80* a_node);

void* Functiond50f80(Owner_d50f80* a_self, const char* a_name);  // compared: 0xd50f80
