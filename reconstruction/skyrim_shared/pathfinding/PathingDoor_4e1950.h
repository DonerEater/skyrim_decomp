// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_f4.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:832
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_f4.cpp:179
// PathingDoor, BSPathingDoor: EXE_RTTI; the 18 slots of BSPathingDoor and which are pure come from its class table
// GetOtherSideDoor, GetThisSideDoorLoc, DoorID, hDoor, ThisSideDoorLoc, OtherSideDoorLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsDoorOpen, IsDoorClosed, IsDoorOpening, IsDoorClosing, Function4e1630, GetDoorHandle, CreateRefHandle, Pathing::Function4db7d0: GUESS(low); named as in the merged PathingDoor_4e0f60.h
// Slot01 to Slot11, a_matchingDoor, a_location, a_out, a_doorID, a_size: GUESS(low)
// DoorTeleportData, linkedDoor, position, rotation, DoorTeleportData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingDoor::QDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6a81d0.h
// MemoryManager: declared in the merged header; TESObjectREFR, BSTSmartPointer: from bsscript/Actor_6c5220.h; labelled there
// Other units that need a pathing door include this header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e503b0.cpp:519 resembles BSPathingLocation::SetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathingCell::GetType, BSPathingCell::Unk_02 to BSPathingCell::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::SetFlag, BSPathingLocation::kFlag2: GUESS(low); as in the merged PathingDoor_4e0bf0.h, the meaning of the flag is not known
// BSNavmeshInfo, BSPathingCell, BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// BSPathingLocation::operator=, a_rhs, Pathing::Function4d71a0, g_pathing31df208, a_ref, a_flag, a_id, unkNN: GUESS(low); the names merged units use
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6c5220.h"

class BSNavmeshInfo;

// The cell or world space a location lies in; its own members are left out.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();                   // 00
    virtual std::uint32_t GetType() const = 0;  // 01
    virtual void Unk_02() = 0;                  // 02
    virtual void Unk_03() = 0;                  // 03
    virtual void Unk_04() = 0;                  // 04
    virtual void Unk_05() = 0;                  // 05
    virtual void Unk_06() = 0;                  // 06
    virtual void Unk_07() = 0;                  // 07
    virtual void Unk_08() = 0;                  // 08
    virtual void Unk_09() = 0;                  // 09
    virtual void Unk_0A() = 0;                  // 0A
};

// A point on the navmesh.
class BSPathingLocation
{
public:
    static constexpr std::uint8_t kFlag2 = 2;

    BSPathingLocation();                                          // callee at 0x11b65c0
    ~BSPathingLocation();                                         // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // Sets one of the flags.
    void SetFlag(std::uint8_t a_flag) { flags |= a_flag; }

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Partial view: its bases, the path search and its cell manager among them, and its members are left out.
class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // callee at 0x4db7d0

    // Where a reference stands on the navmesh.
    BSPathingLocation Function4d71a0(TESObjectREFR* a_ref);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

// Where a door leads to.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
    NiPoint3        position;    // 04
    NiPoint3        rotation;    // 10
    std::int8_t     flags;       // 1C
    std::uint8_t    unk1D;       // 1D
    std::uint16_t   unk1E;       // 1E
};
static_assert(sizeof(DoorTeleportData) == 0x20, "DoorTeleportData size");

// The handle of the door this one leads to, or the empty handle.
inline ObjectRefHandle TESObjectREFR::GetLinkedDoorHandle()
{
    const DoorTeleportData* const teleport = GetTeleportData();
    const std::uint32_t           handle = teleport ? teleport->linkedDoor.handle : g_invalidHandle219e55c;
    ObjectRefHandle               result;
    result.handle = handle;
    return result;
}

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The base of the doors that paths can lead through.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();                                                                // 00
    virtual void Slot01() = 0;                                                              // 01
    virtual void Slot02() = 0;                                                              // 02
    virtual void Slot03() = 0;                                                              // 03
    virtual void Slot04() = 0;                                                              // 04
    virtual void Slot05() = 0;                                                              // 05
    virtual bool IsDoorOpen() = 0;                                                          // 06
    virtual bool IsDoorClosed() = 0;                                                        // 07
    virtual bool IsDoorOpening() = 0;                                                       // 08
    virtual bool IsDoorClosing() = 0;                                                       // 09
    virtual bool GetThisSideDoorLoc(BSPathingLocation& a_location) = 0;                     // 0A
    virtual void Slot0B() = 0;                                                              // 0B
    virtual bool Function4e1630(std::uint32_t* a_out) = 0;                                  // 0C
    virtual void Slot0D() = 0;                                                              // 0D
    virtual void Slot0E() = 0;                                                              // 0E
    virtual bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor) = 0;      // 0F
    virtual void Slot10() = 0;                                                              // 10
    virtual void Slot11() = 0;                                                              // 11

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// A door of the game that joins two places on the navigation meshes.
class PathingDoor : public BSPathingDoor
{
public:
    // Starts with the reference's form ID; both places still have to be worked out.
    explicit PathingDoor(std::uint32_t a_doorID) :
        DoorID(a_doorID),
        hDoor(0)
    {
        ThisSideDoorLoc.SetFlag(BSPathingLocation::kFlag2);
        OtherSideDoorLoc.SetFlag(BSPathingLocation::kFlag2);
    }

    ~PathingDoor() override;                                                                // 00
    void Slot01() override;                                                                 // 01
    void Slot02() override;                                                                 // 02
    void Slot03() override;                                                                 // 03
    void Slot04() override;                                                                 // 04
    void Slot05() override;                                                                 // 05
    bool IsDoorOpen() override;                                                             // 06
    bool IsDoorClosed() override;                                                           // 07
    bool IsDoorOpening() override;                                                          // 08
    bool IsDoorClosing() override;                                                          // 09
    bool GetThisSideDoorLoc(BSPathingLocation& a_location) override;                        // 0A
    void Slot0B() override;                                                                 // 0B
    bool Function4e1630(std::uint32_t* a_out) override;                                     // 0C
    void Slot0D() override;                                                                 // 0D
    void Slot0E() override;                                                                 // 0E
    bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor) override;         // 0F; compared: 0x4e1950
    void Slot10() override;                                                                 // 10
    void Slot11() override;                                                                 // 11

    ObjectRefHandle QDoor() const;  // callee at 0x4e1d00

    // The cached handle of the door reference, created from DoorID when it is unset.
    ObjectRefHandle GetDoorHandle()
    {
        std::uint32_t handle = hDoor;
        if (handle == g_invalidHandle219e55c) {
            TESForm* const form = g_pathing31df208->Function4db7d0(DoorID);
            TESObjectREFR* ref = nullptr;
            if (form) {
                ref = form->formType == FormType::Reference ? static_cast<TESObjectREFR*>(form) : nullptr;
            }
            if (ref && ref->QRefCount() == 0) {
                handle = g_invalidHandle219e55c;
            } else {
                ObjectRefHandle created;
                CreateRefHandle(created, ref);
                handle = created.handle;
            }
            hDoor = handle;
        }
        ObjectRefHandle result;
        result.handle = handle;
        return result;
    }

    std::uint32_t     DoorID;            // 10
    std::uint32_t     hDoor;             // 14, the value of an ObjectRefHandle
    BSPathingLocation ThisSideDoorLoc;   // 18
    BSPathingLocation OtherSideDoorLoc;  // 48
};
static_assert(offsetof(PathingDoor, hDoor) == 0x14, "PathingDoor::hDoor offset");
static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor size");
