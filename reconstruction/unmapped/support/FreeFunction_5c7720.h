// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object5c7720, Target5c7720, State5c7720: GUESS(low) STANDIN
// Function5c7720, Function5e63e0, Callee153890, Callee5c79c0, Callee5e69c0, g_unk31df300, g_unk3230778, g_unk20b48e8, g_unk20b49e8, unk40, unk08, unk000, unk8D0, target, waits, GetTarget, a_function, a_object, a_result: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B: GUESS(low); slots that nothing here calls
#pragma once

#include <cstddef>
#include <cstdint>

// What GetTarget returns; only its address is used.
class Target5c7720;

class Object5c7720
{
public:
    virtual void Unk00();              // 00
    virtual void Unk01();              // 01
    virtual void Unk02();              // 02
    virtual void Unk03();              // 03
    virtual void Unk04();              // 04
    virtual void Unk05();              // 05
    virtual void Unk06();              // 06
    virtual void Unk07();              // 07
    virtual void Unk08();              // 08
    virtual void Unk09();              // 09
    virtual void Unk0A();              // 0A
    virtual void Unk0B();              // 0B
    virtual Target5c7720* GetTarget();  // 0C

    std::uint8_t unk08[0x38];  // 08
    float        unk40;        // 40
};
static_assert(offsetof(Object5c7720, unk40) == 0x40, "Object5c7720::unk40 offset");

struct State5c7720
{
    std::uint8_t unk000[0x8D0];  // 000
    std::int32_t unk8D0;         // 8D0
};

extern Target5c7720* g_unk31df300;  // data at 0x31df300
extern State5c7720*  g_unk3230778;  // data at 0x3230778
extern std::int32_t  g_unk20b48e8;  // data at 0x20b48e8; -1 until the first use
extern std::int32_t  g_unk20b49e8;  // data at 0x20b49e8; -1 until the first use

void*        Callee5c79c0();                         // callee at 0x5c79c0, declared only
void*        Callee5e69c0();                         // callee at 0x5e69c0, declared only
std::int32_t Callee153890(void* (*a_function)());    // callee at 0x153890, declared only

bool Function5c7720(Object5c7720* a_object, void*, void*, std::int32_t* a_result);  // compared: 0x5c7720
bool Function5e63e0(Object5c7720* a_object, void*, void*, std::int32_t* a_result);  // compared: 0x5e63e0
