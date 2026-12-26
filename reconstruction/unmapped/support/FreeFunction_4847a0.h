// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor_4847a0, Info_4847a0, TestBit_4847a0, Entry_4847a0, Set_4847a0, Filter_4847a0, Runner_4847a0, Factory_4847a0, Registry_4847a0, State_4847a0, Context_4847a0, Node_4847a0, g_name_4847a0, Function4847a0: GUESS(low)
#pragma once

#include <cstdint>

struct Context_4847a0;

struct Actor_4847a0 {
    std::uint8_t unk00[0xF8];  // 00
    void* process;             // F8
};

struct Info_4847a0 {
    Actor_4847a0* actor;  // 00
    void* unk08;          // 08
    void* key;            // 10

    void* Key() const { return key; }
};

inline bool TestBit_4847a0(std::uint32_t a_value, std::uint32_t a_bit)
{
    return (a_value >> a_bit) & 1;
}

struct Entry_4847a0 {
    std::uint8_t unk00[0x8];  // 00
    std::uint16_t flags;      // 08
};

struct Set_4847a0 {
    Entry_4847a0* Find(std::uint32_t a_type, void* a_key);
};

struct Filter_4847a0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual bool Rejects(Actor_4847a0* a_actor);
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual bool IsReady();
};

struct Runner_4847a0 {
    void Bind(Filter_4847a0* a_filter);
    void Run(Context_4847a0* a_context, std::uint32_t a_mode);
};

struct Factory_4847a0 {
    virtual void Slot00();
    virtual Runner_4847a0* Create();
};

struct Registry_4847a0 {
    static Registry_4847a0* Get();

    Factory_4847a0* Find(const char* a_name);
};

struct State_4847a0 {
    std::uint8_t unk00[0x18];  // 00
    Filter_4847a0* filter;     // 18
    Runner_4847a0* runner;     // 20
};

struct Context_4847a0 {
    Info_4847a0* info;    // 00
    State_4847a0* state;  // 08
};

struct Node_4847a0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Reset(Context_4847a0* a_context);

    Set_4847a0 entries;  // 08
};

extern const char g_name_4847a0[];

void Function4847a0(Node_4847a0* a_node, Context_4847a0* a_context);
