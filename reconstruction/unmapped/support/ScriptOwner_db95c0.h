// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapAlloc_db95c0, MemberKey_db95c0, SharedEnv_db95c0, ValueSlot_db95c0, RefObject_db95c0, TargetObj_db95c0, ScriptOwner_db95c0, g_funcTable_1a34660, RegisterTable_d1d920, InitObject_d6aba0, InitValue_d0bb00, DestroyValue_d0be30, ReleaseObject_cf6c80, Functiondb95c0: GUESS(low); registers a function table and binds a newly constructed member object on a script target
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapAlloc_db95c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, void* info);  // slot 10 (0x50)
};

struct MemberKey_db95c0
{
    void* node;
};

struct SharedEnv_db95c0
{
    std::uint8_t unknown00[0x298];
    MemberKey_db95c0 memberKey;
    std::uint8_t unknown2A0[0x280];
    HeapAlloc_db95c0* heap;
};

struct ValueSlot_db95c0
{
    std::uint8_t type;
    std::uint8_t unknown01[7];
    std::uint64_t value08;
    std::uint64_t value10;
    std::uint64_t value18;
};

struct RefObject_db95c0
{
    std::uint8_t unknown00[0x10];
    std::uint32_t refCount;
};

class ScriptOwner_db95c0;

struct TargetObj_db95c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void SetMember(ScriptOwner_db95c0* env, const MemberKey_db95c0* key, const ValueSlot_db95c0* val, const std::uint8_t* flags);  // slot 10 (0x50)
};

extern const void* g_funcTable_1a34660;  // data at 0x1a34660

void RegisterTable_d1d920(TargetObj_db95c0* target, ScriptOwner_db95c0* env, const void* table, bool flag);  // external: 0xd1d920
RefObject_db95c0* InitObject_d6aba0(void* mem, ScriptOwner_db95c0* env);  // external: 0xd6aba0
ValueSlot_db95c0* InitValue_d0bb00(ValueSlot_db95c0* slot, RefObject_db95c0* obj);  // external: 0xd0bb00
void DestroyValue_d0be30(ValueSlot_db95c0* slot);  // external: 0xd0be30
void ReleaseObject_cf6c80(RefObject_db95c0* obj);  // external: 0xcf6c80

class ScriptOwner_db95c0
{
public:
    // Registers the table and binds a freshly allocated object member onto target.
    bool Functiondb95c0(TargetObj_db95c0* target);  // compared: 0xdb95c0

private:
    SharedEnv_db95c0* sharedEnv;
};
