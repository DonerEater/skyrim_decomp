// Source exposure: mixed (the image's run-time type information; the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the sibling destructor cited below and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::~NiRefObject from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11 (MIT); CellMopp::Remove from the sibling line below; CellMopp::IsInWorld from the sibling line below (:387); CellMopp::Kill follows it (:249) and the merged unmapped/support/CellMopp_3faed0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:305
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:249
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:387
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (nothing was adapted from it; CC0-1.0)
// CellMopp, CellMopp::~CellMopp, CellMopp::HeightFieldWeldingTasklet, weldingTasklets, rigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// CellMopp::Remove, CellMopp::Kill: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSWin32TaskletManager, BSWin32TaskletManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// CellMopp::ms_count, CellMopp::IsInWorld, unk00, unk10, kMemoryContext, context, i: GUESS(low)
// CellMopp::HeightFieldWeldingTasklet::unk28: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTaskletManager_ec3aa0.h"
#include "bshavok/bhkWorld_109ae50.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

// Counts the object out of the engine's total.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// The landscape collision of a cell.
class CellMopp : public NiRefObject
{
public:
    class HeightFieldWeldingTasklet
    {
    public:
        ~HeightFieldWeldingTasklet();  // callee at 0x3fb420

        std::uint64_t unk00[5];  // 00
        void*         unk28;     // 28
    };

    ~CellMopp() override;  // compared: 0x3fa4e0

    // Whether the first body is in a physics world.
    bool IsInWorld()
    {
        if (rigidBodies._size != 0 && rigidBodies._data[0]) {
            return rigidBodies._data[0]->GetBhkWorld() != nullptr;
        }
        return false;
    }

    // Finishes the pending task and takes the bodies out of their world.
    void Kill()
    {
        BSWin32TaskletManager::GetSingleton()->Functionec3aa0(unk10, true);
        if (IsInWorld()) {
            // NOTE: original; the walk goes by the number of filled places, not by the places in use
            for (std::uint32_t i = 0; i < rigidBodies._size; ++i) {
                if (rigidBodies._data[i]) {
                    rigidBodies._data[i]->RemoveFromCurrentWorld();
                }
            }
        }
    }

    // Takes the bodies out of their world and lets go of them.
    void Remove()
    {
        Kill();
        AutoMemContext context(kMemoryContext);
        rigidBodies.RemoveAll();
    }

    static constexpr std::uint32_t kMemoryContext = 51;
    static std::int32_t            ms_count;  // guess: the number of live objects

    TaskEc3aa0*                       unk10;               // 10
    HeightFieldWeldingTasklet         weldingTasklets[4];  // 18
    NiTObjectArray<NiPointer<bhkRigidBody>> rigidBodies;   // D8
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
static_assert(sizeof(CellMopp) == 0xF0, "CellMopp size");
