// Source exposure: mixed (the executable's run-time type information; symbol names of the 2013 map, through the merged CombatPathRequest_8f0e30.h; community declarations through the save buffer header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, PathingRequest, PathingStreamSaveGame, BSPathingStreamWrite: EXE_RTTI
// BSPathingStreamWrite::DoWritePathingRequest, BSPathingStreamWrite::DoWritePathingSolution, BSPathingStreamWrite::DoWritePlayIdleResult: SYMBOLS(tesv-2013-map); through the merged header CombatPathRequest_8f0e30.h
// ObjectRefHandle, TESObjectREFR, BGSSaveGameBuffer, BSPointerHandleSmartPointer: from the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, RefrPointer18ff80, a_handle, a_out: GUESS(low); the image looks this handle up through 0x18ff80, a further copy of the lookup
// SaveObject854fa0: the name the merged header CombatBehaviorSearchInvestigateDoor_8c8990.h gives it
// PathingRequest::Slot00 to PathingRequest::Slot0A, PathingRequest::SaveGame, CombatPathingRequest::SaveGame, PathingSolution_8e50d0, PathingSolutionPointer_8e50d0, BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot0B, PathingStreamSaveGame::Slot00 to PathingStreamSaveGame::Slot0B, PathingStreamSaveGame::buffer: GUESS(low)
// PathingRequest::unk08, CombatPathingRequest::target, CombatPathingRequest::unk104, CombatPathingRequest::unk108, CombatPathingRequest::unk10C, CombatPathingRequest::solution, a_buffer, a_stream, a_object, a_solution: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class CombatObject;

void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, void* a_object);  // callee at 0x854fa0, declared only

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using RefrPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>>;

class PathingSolution_8e50d0;

// A counted pointer to the solution of a request; only its address is used here.
struct PathingSolutionPointer_8e50d0
{
    PathingSolution_8e50d0* ptr;  // 00
};

// Writes pathing data; the first twelve slots are pure in this base.
class BSPathingStreamWrite
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool DoWritePathingRequest();                                                  // 0C, arguments left out
    virtual bool DoWritePathingSolution(const PathingSolutionPointer_8e50d0& a_solution);  // 0D
    virtual bool DoWritePlayIdleResult();                                                  // 0E, arguments left out
    virtual ~BSPathingStreamWrite();                                                       // 0F
};

// A pathing stream that writes into a save buffer.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame() override;                            // callee at 0x7ac2b0

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamSaveGame) == 0x10, "PathingStreamSaveGame size");

class PathingRequest
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03(BSPathingStreamWrite& a_stream);  // 03; callee at 0x4e3380
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual void Slot0A();                               // 0A

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class CombatPathingRequest : public PathingRequest
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 0B; compared: 0x8e50d0

    ObjectRefHandle               target;    // 100
    std::uint32_t                 unk104;    // 104
    float                         unk108;    // 108
    std::uint32_t                 unk10C;    // 10C
    PathingSolutionPointer_8e50d0 solution;  // 110
};
static_assert(offsetof(CombatPathingRequest, target) == 0x100, "CombatPathingRequest::target offset");
static_assert(offsetof(CombatPathingRequest, solution) == 0x110, "CombatPathingRequest::solution offset");
