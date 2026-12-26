// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTexture32d910, BSTextureSet_32d910: GUESS(low) STANDIN
// Function14ec0a0, a_path, a_unk2, a_texture, a_unk4, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, GetTexturePath, a_slot, g_textureFolder1836780, texture, name, path, strcpy_s, strcat_s: GUESS(low)
// SetTexture: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class NiTexture32d910 : public NiRefObject
{
};

void Function14ec0a0(const char* a_path, bool a_unk2, NiPointer<NiTexture32d910>& a_texture, bool a_unk4);

// guess: the folder that is put in front of the path of a texture.
extern const char g_textureFolder1836780[];

class BSTextureSet_32d910
{
public:
    virtual void Unk_00();                                                                 // 00
    virtual void Unk_01();                                                                 // 01
    virtual void Unk_02();                                                                 // 02
    virtual void Unk_03();                                                                 // 03
    virtual void Unk_04();                                                                 // 04
    virtual void Unk_05();                                                                 // 05
    virtual void Unk_06();                                                                 // 06
    virtual void Unk_07();                                                                 // 07
    virtual void Unk_08();                                                                 // 08
    virtual void Unk_09();                                                                 // 09
    virtual void Unk_0A();                                                                 // 0A
    virtual void Unk_0B();                                                                 // 0B
    virtual void Unk_0C();                                                                 // 0C
    virtual void Unk_0D();                                                                 // 0D
    virtual void Unk_0E();                                                                 // 0E
    virtual void Unk_0F();                                                                 // 0F
    virtual void Unk_10();                                                                 // 10
    virtual void Unk_11();                                                                 // 11
    virtual void Unk_12();                                                                 // 12
    virtual void Unk_13();                                                                 // 13
    virtual void Unk_14();                                                                 // 14
    virtual void Unk_15();                                                                 // 15
    virtual void Unk_16();                                                                 // 16
    virtual void Unk_17();                                                                 // 17
    virtual void Unk_18();                                                                 // 18
    virtual void Unk_19();                                                                 // 19
    virtual void Unk_1A();                                                                 // 1A
    virtual void Unk_1B();                                                                 // 1B
    virtual void Unk_1C();                                                                 // 1C
    virtual void Unk_1D();                                                                 // 1D
    virtual void Unk_1E();                                                                 // 1E
    virtual void Unk_1F();                                                                 // 1F
    virtual void Unk_20();                                                                 // 20
    virtual void Unk_21();                                                                 // 21
    virtual void Unk_22();                                                                 // 22
    virtual void Unk_23();                                                                 // 23
    virtual void Unk_24();                                                                 // 24
    virtual const char* GetTexturePath(std::uint32_t a_slot);                              // 25
    virtual void SetTexture(std::uint32_t a_slot, NiPointer<NiTexture32d910>& a_texture);  // 26
};
