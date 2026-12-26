// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StackValue_d2f210, ValueStack_d2f210, TargetDef_d2f210, TargetSprite_d2f210, TargetField_d2f210, TargetHolder_d2f210, ActionEnv_d2f210, BufferInfo_d2f210, ActionData_d2f210, ActionExec_d2f210, Functiond2f210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StackValue_d2f210 {
    void Destroy_d0be30();

    std::uint64_t type00;
    std::uint64_t data08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(StackValue_d2f210) == 0x20, "StackValue_d2f210 size");

struct ValueStack_d2f210 {
    void PrevPage_cf69d0();

    void Pop()
    {
        top00->Destroy_d0be30();
        --top00;
        if (top00 < pageStart08) {
            PrevPage_cf69d0();
        }
    }

    StackValue_d2f210* top00;
    StackValue_d2f210* pageStart08;
};

struct TargetDef_d2f210 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual std::uint32_t GetFrameCount50();
};

struct TargetSprite_d2f210 {
    std::uint32_t GetLoadingFrame_d612b0();

    std::uint8_t unk00[0x110];
    TargetDef_d2f210* def110;
};
static_assert(offsetof(TargetSprite_d2f210, def110) == 0x110, "def110 offset");

struct TargetField_d2f210 {
    TargetSprite_d2f210* GetTarget_d14810();

    std::uint64_t unk00;
};

struct TargetHolder_d2f210 {
    std::uint8_t unk00[0x98];
    TargetField_d2f210 field98;
};
static_assert(offsetof(TargetHolder_d2f210, field98) == 0x98, "field98 offset");

struct ActionEnv_d2f210 {
    std::uint8_t unk00[0x10];
    ValueStack_d2f210 stack10;
    std::uint8_t unk20[0xC8];
    TargetHolder_d2f210* holderE8;
    std::uint8_t unkF0[0x96];
    std::uint8_t flags186;
};
static_assert(offsetof(ActionEnv_d2f210, stack10) == 0x10, "stack10 offset");
static_assert(offsetof(ActionEnv_d2f210, holderE8) == 0xE8, "holderE8 offset");
static_assert(offsetof(ActionEnv_d2f210, flags186) == 0x186, "flags186 offset");

struct BufferInfo_d2f210 {
    std::uint8_t unk00[0x18];
    std::uint32_t len18;
};
static_assert(offsetof(BufferInfo_d2f210, len18) == 0x18, "len18 offset");

struct ActionData_d2f210 {
    bool ResolveFrame_d2dd20(ActionEnv_d2f210* env, StackValue_d2f210* val, std::uint32_t flags, std::uint32_t* outFrame);

    std::uint8_t unk00[0x10];
    BufferInfo_d2f210* bufInfo10;
};
static_assert(offsetof(ActionData_d2f210, bufInfo10) == 0x10, "bufInfo10 offset");

struct ActionExec_d2f210 {
    ActionEnv_d2f210* env00;
    std::uint8_t unk08[0x08];
    const std::uint8_t* buf10;
    std::uint8_t unk18[0x0C];
    std::uint32_t nextPc24;
    std::int32_t pc28;
};
static_assert(offsetof(ActionExec_d2f210, buf10) == 0x10, "buf10 offset");
static_assert(offsetof(ActionExec_d2f210, nextPc24) == 0x24, "nextPc24 offset");
static_assert(offsetof(ActionExec_d2f210, pc28) == 0x28, "pc28 offset");

void Functiond2f210(ActionExec_d2f210* self, ActionData_d2f210* data, std::uint32_t opcode);  // compared: 0xd2f210
