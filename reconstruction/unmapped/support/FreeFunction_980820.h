// Source exposure: binary-analysis (pinned image listing; Statece4400 from bscore/Unlockce4400.h).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function980820, NextRandom_980820, Function553cb0, Function553f00, g_randomScale_980820: GUESS(low)
// RandomGenerator_980820, Listener_980820, Node_980820: GUESS(low); Statece4400 from bscore/Unlockce4400.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlockce4400.h"

class RandomGenerator_980820 : public Statece4400
{
public:
    RandomGenerator_980820();
    ~RandomGenerator_980820();

    std::uint32_t Next(std::uint32_t a_bound);
};

class Listener_980820
{
public:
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
    virtual void Slot35(void* a_target, bool a_flag);
};

struct Node_980820
{
    std::uint8_t unk00[0x20];
    void* data20;
    Node_980820** children28;
    std::uint8_t unk30[0x08];
    std::uint32_t count38;
    std::uint8_t unk3C[0x14];
    void* target50;
    Listener_980820* listener58;
};

extern const float g_randomScale_980820;

void Function553cb0(Node_980820* a_node, void* a_data);
void Function553f00(Node_980820* a_node, float a_value);

void Function980820(Node_980820* a_node);  // compared: 0x980820
