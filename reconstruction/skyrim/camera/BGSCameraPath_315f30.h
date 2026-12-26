// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:99
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSCameraPath::~BGSCameraPath, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp (CC0-1.0).
// BGSCameraPath, TESForm, conditions, shots, BGSCameraShot, TESCondition, formFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::~BGSCameraPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::ClearData, TESCondition::Clear, NiFormArray, GetFormAt, RemoveAt, Compact: CRASHLOGGER_PDB(59818@2026.10.24)
// ShotList, RemoveAll, item, next, g_updateCameraPathLinks, RemoveChildPath317590, IsClearingData1c2280, GetRoots3182f0, FindForm24aea0, count, unk08, unk14, TestBit, kInitializedBit, kNotFound, TESDataHandler, CameraPathManager, g_dataHandler219ded8, g_cameraPaths31df558, a_child, a_form, a_index, a_flags, a_bit: GUESS(low)
// parentPath, prevPath, childPaths: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// In the Fallout 4 source parentPath is pParentPath, prevPath is pPrevPath, childPaths is pChildPaths.
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t  unk08[0x8];   // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0xC];   // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An array of forms that grows as needed.
class NiFormArray
{
public:
    virtual ~NiFormArray();

    std::uint32_t FindForm24aea0(const TESForm* a_form) const;  // gives the place of a form, or kNotFound
    TESForm*      GetFormAt(std::uint32_t a_index) const;       // callee at 0x24aee0
    void          RemoveAt(std::uint32_t a_index);              // callee at 0x317e20
    void          Compact();                                    // callee at 0x24af00

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t count;       // 14
};
static_assert(offsetof(NiFormArray, count) == 0x14, "count offset");

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810
    void Clear();     // callee at 0x4a6d90

    void* head;  // 00
};

class BGSCameraShot;

// A list whose first node is kept in the owner.
struct ShotList
{
    ~ShotList();  // callee at 0x317b50

    // Deletes the nodes and forgets the first element.
    void RemoveAll()
    {
        ShotList* node = next;
        while (node) {
            ShotList*& link = node->next;
            node = link;
            link = nullptr;
            delete next;
            next = node;
        }
        item = nullptr;
    }

    BGSCameraShot* item;  // 00
    ShotList*      next;  // 08
};

class BGSCameraPath : public TESForm
{
public:
    enum : std::uint32_t
    {
        kInitializedBit = 3
    };

    ~BGSCameraPath() override;

    void ClearData();
    void RemoveChildPath317590(BGSCameraPath* a_child);

    TESCondition   conditions;  // 20
    ShotList       shots;       // 28
    std::uint8_t   unk38[0x8];  // 38
    NiFormArray*   childPaths;  // 40
    BGSCameraPath* parentPath;  // 48
    BGSCameraPath* prevPath;    // 50
};
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "childPaths offset");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "prevPath offset");

class TESDataHandler
{
public:
    bool IsClearingData1c2280() const;
};

// guess: keeps the camera paths that have no parent.
class CameraPathManager
{
public:
    NiFormArray* GetRoots3182f0();
};

extern TESDataHandler*    g_dataHandler219ded8;
extern CameraPathManager* g_cameraPaths31df558;

extern thread_local bool g_updateCameraPathLinks;
