// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:993 (DataItem::GetArrowIndex)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1013 (GetCurrent3D)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::DataItem::SaveGame, GetArrowIndex, GetCurrent3D, GetCollisionObjectIndexInSceneGraph, SaveFormID, SaveData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer, BGSSaveGameBuffer::~BGSSaveGameBuffer, GetForm, GetReference, GetActor, buffer, size, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSSaveFormBuffer::~BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); it takes two more parameters in the image, as in the merged leaves/BGSSaveGameBufferSave_01.h
// GetTickCount: OBSERVED; Windows timer import
// a_buffer, a_root, a_object, a_skipFirst, a_skipSecond, a_skipThird, a_index, a_form, a_flags, a_elementSize, a_ref, kNoIndex, index, root, elapsed, found, parent, valid: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR, Actor, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); BGSProjectile (skyrim_shared/refs/BGSProjectile_7ec1f0.h); NiAVObject, NiNode (gamebryo/nimain/NiAVObject_fd90b0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/refs/BGSProjectile_7ec1f0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// The number of an object's collision among those of a scene graph, or a negative number when it is not there.
// The merged gamebryo/nimain/BSFadeNode_223d10.h calls the same function BSFadeNode::FindFilteredRigidBodyIndex.
std::int32_t GetCollisionObjectIndexInSceneGraph(NiAVObject* a_root, bhkCollisionObject* a_object, bool a_skipFirst, bool a_skipSecond, bool a_skipThird);

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();            // 00
    virtual TESForm*       GetForm();        // 01
    virtual TESObjectREFR* GetReference();   // 02
    virtual Actor*         GetActor();       // 03

    void SaveFormID(const TESForm* a_form, std::uint32_t a_flags);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);
    void SaveData(const void* a_data, std::uint32_t a_size, std::uint32_t a_flags);

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    ~BGSSaveFormBuffer() override;  // 00
};

// Partial view: its own members are left out.
class ExtraAttachedArrows3D : public BSExtraData
{
public:
    // One arrow that sticks in the actor.
    struct DataItem
    {
        void SaveGame(BGSSaveFormBuffer* a_buffer) const;

        // Finds the number of the collision object the arrow hangs on; false when there is none.
        bool GetArrowIndex(NiAVObject* a_root, std::uint16_t& a_index) const
        {
            bool found = false;
            if (arrow3D._ptr && a_root) {
                const NiNode* const parent = arrow3D._ptr->parent;
                const std::int32_t  index = GetCollisionObjectIndexInSceneGraph(a_root, parent->GetCollisionObject(), true, true, true);
                a_index = static_cast<std::uint16_t>(index);
                found = index >= 0;
            }
            return found;
        }

        static constexpr std::uint16_t kNoIndex = 0xFFFF;  // saved when the arrow's place is not found

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");
};

// The model a reference shows now; for the player always the third person one.
inline NiAVObject* GetCurrent3D(const TESObjectREFR* a_ref)
{
    NiAVObject* root;
    if (a_ref) {
        if (a_ref == g_actor31df300) {
            root = g_player3230778->Get3D1(false);
        } else {
            root = a_ref->Get3D2();
        }
    } else {
        root = nullptr;
    }
    return root;
}
