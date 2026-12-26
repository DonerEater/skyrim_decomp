// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// Phase3adb90, SceneAction3a7190, Condition4a6d90, SceneArray3a7190, BGSScene_3a7190: GUESS(low) STANDIN
// unk00, Function4a6d90, head, Clear, data, Functionce0ed0, size, capacity, unk0C, unk14, unk50, unk98, conditions, i: GUESS(low)
// phases, actors, actions: GUESS(low); named after the members of BGSScene in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

class Phase3adb90
{
public:
    ~Phase3adb90();

    std::uint8_t unk00[0x18];  // 00
};

class SceneAction3a7190
{
public:
    virtual ~SceneAction3a7190();  // 00
};

class Condition4a6d90
{
public:
    void Function4a6d90();

    void* head;  // 00
};

template <class T>
class SceneArray3a7190
{
public:
    void Clear()
    {
        if (data) {
            Functionce0ed0();
            size = 0;
        }
    }
    void Functionce0ed0();

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class BGSScene_3a7190
{
public:
    void ClearData();  // virtual in the game, slot 05; the slots before it are not modelled here

    std::uint8_t unk00[0x20];                      // 00
    SceneArray3a7190<Phase3adb90*> phases;         // 20
    SceneArray3a7190<std::uint32_t> actors;        // 38
    std::uint8_t unk50[0x30];                      // 50
    SceneArray3a7190<SceneAction3a7190*> actions;  // 80
    std::uint8_t unk98[0x10];                      // 98
    Condition4a6d90 conditions;                    // A8
};
