// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functiond5e0a0.
// Functiond5e0a0: GUESS(low); the name is our own, the body is adapted from the sibling
// Loader_d5e0a0, LoadData_d5e0a0, DefImpl_d5e0a0, Root_d5e0a0, Functiond80600, Functiond7f1a0, kFlag400_d5e0a0, value, source: GUESS(low)
// List_d5e0a0, Action_d5e0a0, Source_d5e0a0, Target_d5e0a0: STANDIN GUESS(low)
// data, size, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, unk00, unk08, unk18, unk38, unk40, unk118, unk25E0, GetList, IsSpecial, Execute, a_list, a_level, a_target, a_data, level, loader, count, list, action, i, a_action, a_flag: GUESS(low); unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadData_d5e0a0;
struct Source_d5e0a0;
struct Target_d5e0a0;

// guess: one queued action.
class Action_d5e0a0
{
public:
    virtual void Unk_00();                                        // 00
    virtual void Unk_01();                                        // 01
    virtual void Execute(Target_d5e0a0* a_target, int a_level);  // 02
    virtual void Unk_03();                                        // 03
    virtual void Unk_04();                                        // 04
    virtual bool IsSpecial();                                     // 05
};

// The actions of one level: a pointer to them and their number.
struct List_d5e0a0
{
    Action_d5e0a0** data;  // 00
    std::uint32_t   size;  // 08
};

// What the code uses of the loader: the slot that fills a list, and the data it passes on.
class Loader_d5e0a0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual bool GetList(List_d5e0a0* a_list, std::uint32_t a_level);  // 0C

    std::uint64_t    unk08[7];  // 08
    LoadData_d5e0a0* unk40;     // 40
};

// What the code uses: the loader; the unknown members only keep the places.
struct DefImpl_d5e0a0
{
    std::uint64_t  unk00[3];  // 00
    Loader_d5e0a0* unk18;     // 18
};

// What the code uses of the second argument; the unknown members only keep the places.
struct Source_d5e0a0
{
    std::uint64_t   unk00[7];  // 00
    DefImpl_d5e0a0* unk38;     // 38
};

// What the code uses of the object behind the target: a set of flags.
struct Root_d5e0a0
{
    std::uint8_t  unk00[0x25E0];  // 0000
    std::uint32_t unk25E0;        // 25E0
};

// What the code uses of the first argument; the unknown members only keep the places.
struct Target_d5e0a0
{
    std::uint64_t unk00[35];  // 000
    Root_d5e0a0*  unk118;     // 118
};

// The flag set behind the target after all actions ran.
constexpr std::uint32_t kFlag400_d5e0a0 = 0x400;

// Not reconstructed here; guess: returns the number of action levels.
std::uint32_t Functiond80600(LoadData_d5e0a0* a_data);  // callee at 0xd80600
// Not reconstructed here; guess: runs a special action.
void Functiond7f1a0(Action_d5e0a0* a_action, Target_d5e0a0* a_target, Source_d5e0a0* a_data, bool a_flag);  // callee at 0xd7f1a0

// Runs every action of every level and then sets a flag behind the target.
void Functiond5e0a0(Target_d5e0a0* value, Source_d5e0a0* source);
