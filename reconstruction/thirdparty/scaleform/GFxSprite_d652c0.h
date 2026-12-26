// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxSprite_d652c0, Functiond652c0, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk20, GetRoot, unk08, root, unk120, displayList: GUESS(low) STANDIN
// Child_d652c0, Apply, FindOwner, OnOwnerFound, parent, unk38, flags, TestFlag7, Params_d652c0, params, desc, Desc_d652c0, unk00, count, Root_d652c0, Functiond510a0, State_d652c0, unk25E0, DisplayList_d652c0, Functiond3b4c0, key, child, owner: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Desc_d652c0
{
    std::uint8_t unk00[0x18];
    std::uint32_t count;  // 18
};

struct Params_d652c0
{
    Desc_d652c0* desc;  // 00
};

struct Child_d652c0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Apply(Params_d652c0* params);  // 0A
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void* FindOwner();                  // 13
    virtual void OnOwnerFound();                // 14

    bool TestFlag7() const { return (flags >> 7) & 1; }

    std::uint8_t unk08[0x28];
    Child_d652c0* parent;          // 30
    std::uint8_t unk38[0x5E];
    std::uint16_t flags;           // 96
};
static_assert(offsetof(Child_d652c0, parent) == 0x30, "parent offset");

struct Root_d652c0
{
    void Functiond510a0(Child_d652c0* child);
};

struct State_d652c0
{
    std::uint8_t unk00[0x25E0];
    std::uint32_t unk25E0;  // 25E0
};

struct DisplayList_d652c0
{
    void Functiond3b4c0(void* key, Child_d652c0* child);
};

struct GFxSprite_d652c0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual Root_d652c0* GetRoot();  // 15

    void Functiond652c0(void* key, Child_d652c0* child, Params_d652c0* params);

    std::uint8_t unk08[0x110];
    State_d652c0* root;              // 118
    std::uint8_t unk120[0x8];
    DisplayList_d652c0 displayList;  // 128
};
static_assert(offsetof(GFxSprite_d652c0, displayList) == 0x128, "display list offset");
