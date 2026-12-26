// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function493670, Object_493670, Target_493670, Handler_493670, Bind, Add, Factory_493670, Create, Registry_493670, Find, GetRegistry_493670, MakeHandler_493670, g_handlerKey_493670, Source_493670, State_493670, Item_493670, Processor_493670, Prepare, Discard_493670: GUESS(low)
#pragma once

#include <cstdint>

struct Object_493670 {
    std::uint8_t unk00[0xF8];
    void* unkF8;
};

struct Target_493670 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual bool Accepts(Object_493670* a_object) = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual bool IsActive() = 0;
};

struct Item_493670;

struct Handler_493670 {
    void Bind(Target_493670* a_target);
    void Add(Item_493670* a_item, std::uint32_t a_flags);
};

struct Factory_493670 {
    virtual void Slot0() = 0;
    virtual Handler_493670* Create() = 0;
};

struct Registry_493670 {
    Factory_493670* Find(const char* a_key);
};

Registry_493670* GetRegistry_493670();

extern const char g_handlerKey_493670[];

inline Handler_493670* MakeHandler_493670()
{
    Handler_493670* handler = nullptr;
    Factory_493670* factory = GetRegistry_493670()->Find(g_handlerKey_493670);
    if (factory) {
        handler = factory->Create();
    }
    return handler;
}

struct Source_493670 {
    Object_493670* object;
};

struct State_493670 {
    void* unk00;
    Target_493670* target;
    void* unk10;
    Handler_493670* handler;
};

struct Item_493670 {
    Source_493670* source;
    State_493670* state;
};

struct Processor_493670 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Prepare(Item_493670* a_item) = 0;
};

void Discard_493670(Item_493670* a_item);

void Function493670(Processor_493670* a_processor, Item_493670* a_item);
