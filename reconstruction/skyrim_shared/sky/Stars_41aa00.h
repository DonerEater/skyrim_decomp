// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Stars_41aa00, Stars_41aa00::LoadModel, unk00, root, stars: GUESS(low) STANDIN
// StarsNode_41aa00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, unk08, flags, kFlagBit5: GUESS(low) STANDIN
// StarsModelHandle_41aa00, Release_20c650, model, g_unk_31e0dc8, RequestModel_fc8e80, Clear, old, a_model, a_path, a_handle, a_args, a_count, a_stars: GUESS(low) STANDIN
// ModelArgs_25f240: from skyrim_shared/forms/ModelArgs_25f240.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/ModelArgs_25f240.h"

// A partial view of the scene node the stars hang from.
struct StarsNode_41aa00
{
    static constexpr std::uint32_t kFlagBit5 = 0x20;

    virtual ~StarsNode_41aa00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38(void* a_stars);

    std::uint8_t unk08[0xEC];  // 08
    std::uint32_t flags;       // F4
};

// The globally held stars model.
struct StarsModelHandle_41aa00
{
    static void Release_20c650(void* a_model);

    void Clear()
    {
        if (model) {
            void* old = model;
            model = nullptr;
            Release_20c650(old);
        }
    }

    void* model;  // 00
};

extern StarsModelHandle_41aa00 g_unk_31e0dc8;

void RequestModel_fc8e80(const char* a_path, StarsModelHandle_41aa00* a_handle, const ModelArgs_25f240* a_args, std::uint32_t a_count);

struct Stars_41aa00
{
    void LoadModel(const char* a_path);  // compared: 0x41aa00

    std::uint8_t unk00[0x8];  // 00
    StarsNode_41aa00* root;   // 08
    void* stars;              // 10
};
