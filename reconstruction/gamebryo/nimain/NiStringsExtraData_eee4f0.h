// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; a sibling symbol file (fo4-pdb); sibling sources; community declarations through the included shared headers; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf123d0 (reconstruction/gamebryo/nimain/NiIntegersExtraData_f123d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData: EXE_RTTI
// NiStringsExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBaseeee4f0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk1C, size, strings, a_dest, a_size: GUESS(low)
// Unlockeac790::Functioneac790: GUESS(low); the allocation helper, declared by its own matched unit
// bytes, NiStrcpy, a_destSize, a_source: GUESS(low)
// Adapted bodies: NiStringsExtraData::CopyMembers, from the matched 0xeee690 (reconstruction/gamebryo/nimain/NiStringsExtraData.cpp), itself adapted from the sibling body below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74
// Partial declaration of NiStringsExtraData for this unit: units of its other functions still keep their own (open R1 work).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_f4.cpp:373 resembles NiStrcpy (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "bscore/Unlockeac790.h"
#include "gamebryo/nimain/NiObject.h"

// The checked string copy of the engine's base library.
inline void NiStrcpy(char* a_dest, std::size_t a_destSize, const char* a_source)
{
    strcpy_s(a_dest, a_destSize, a_source);
}

class CloneBaseeee4f0 : public NiObject
{
public:
    CloneBaseeee4f0();

    void CopyMembers(CloneBaseeee4f0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiStringsExtraData : public CloneBaseeee4f0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiStringsExtraData()
    {
        strings = nullptr;
        size = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copies the base part and gives the destination its own copy of every string.
    void CopyMembers(NiStringsExtraData* a_dest, NiCloningProcess& a_cloning)
    {
        CloneBaseeee4f0::CopyMembers(a_dest, a_cloning);
        if (strings && size) {
            a_dest->size = size;
            a_dest->strings = static_cast<char**>(Unlockeac790::Functioneac790(sizeof(char*) * size));
            for (std::uint32_t i = 0; i < size; ++i) {
                if (strings[i]) {
                    const std::size_t bytes = std::strlen(strings[i]) + 1;
                    a_dest->strings[i] = static_cast<char*>(Unlockeac790::Functioneac790(bytes));
                    NiStrcpy(a_dest->strings[i], bytes, strings[i]);
                } else {
                    a_dest->strings[i] = nullptr;
                }
            }
        } else {
            a_dest->strings = nullptr;
            a_dest->size = 0;
        }
    }

    std::uint32_t size;       // 18; the number of strings
    std::uint8_t unk1C[0x4];  // 1C
    char** strings;           // 20; owned copies, an entry may be null
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "the allocation size CreateClone requests");
