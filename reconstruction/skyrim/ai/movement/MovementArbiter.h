// Source exposure: mixed (CrashLogger PDB layout; the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header; CrashLogger PDB names).
// Code origin: original; the allocation path follows reconstruction/skyrim/ai/IProcedure.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementArbiter, movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view
// GetPipelineStage, GetArbiterType, GetArbiterSaveType, RegisterWithController, GetDebugRenderingInterface, Activate, Init, UpdateSmallDelta, UpdateLargeDelta, Kill, Deactivate, UnregisterWithController, SaveGame, LoadGame, AddAgent, RemoveAgent, RemoveAllAgents: CRASHLOGGER_PDB(59818@2026.10.24); the layout's names of the virtual functions
// BSPathingStreamWrite, BSPathingStreamRead: EXE_RTTI
// refCount: CRASHLOGGER_PDB(59818@2026.10.24); the layout's BSIntrusiveRefCounted part
// unk0C, a_size, a_controller, a_data, a_stream, a_agent: GUESS(low); the types behind the void pointers are unknown
#pragma once

#include "../../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class BSPathingStreamRead;
class BSPathingStreamWrite;
class IMovementState;

// The base of the movement arbiters, which the creators build by name.
class MovementArbiter
{
public:
    // Movement arbiters come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~MovementArbiter();                                                // 00
    virtual std::uint32_t GetPipelineStage();                                  // 01
    virtual std::uint32_t GetArbiterType();                                    // 02
    virtual std::uint8_t GetArbiterSaveType();                                 // 03
    virtual void RegisterWithController(void* a_controller);                   // 04
    virtual void* GetDebugRenderingInterface();                                // 05
    virtual void Activate(void* a_data);                                       // 06
    virtual void Init(void* a_data);                                           // 07
    virtual void UpdateSmallDelta(void* a_data);                               // 08
    virtual void UpdateLargeDelta(void* a_data);                               // 09
    virtual void Kill();                                                       // 0A
    virtual void Deactivate(void* a_data);                                     // 0B
    virtual void UnregisterWithController();                                   // 0C
    virtual void SaveGame(BSPathingStreamWrite* a_stream);                     // 0D
    virtual void LoadGame(BSPathingStreamRead* a_stream);                      // 0E
    virtual bool AddAgent(void* a_agent);                                      // 0F
    virtual bool RemoveAgent(void* a_agent);                                   // 10
    virtual void RemoveAllAgents();                                            // 11

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;  // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");
