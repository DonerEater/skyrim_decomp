// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units of this project; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, extended and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSExtraData::~BSExtraData, which is empty in the merged skyrim_shared/extradata/BSExtraData.h too; DataItem::Reset is written from the pinned image listing; the array destructor comes from the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:295
// DataItem, arrow3D, timeStamp, source, data, nextStorage, oldestStorage, BGSProjectile, GetType, IsNotEqual, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DataItem::Reset, kMemoryContext, context: GUESS(low)
// ExtraAttachedArrows3D: STANDIN EXE_RTTI; partial views with their full base lists
// ExtraAttachedArrows3D::unk2C: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_675110.h"
#include "gamebryo/nimain/NiNode_14e5f60.h"
#include "skyrim_shared/extradata/BSExtraData_1872d0.h"
#include "skyrim_shared/forms/TaskQueueInterface_189ea0.h"

class BGSProjectile;

// Nothing to clean up in the base.
inline BSExtraData::~BSExtraData()
{
}

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    // guess: the allocation context of the extra data.
    static constexpr std::uint32_t kMemoryContext = 0x61;

    struct DataItem
    {
        // Takes the arrow model out of the scene, now or through the task queue, and empties the record.
        void Reset()
        {
            AutoMemContext context(kMemoryContext);
            if (arrow3D._ptr && arrow3D._ptr->parent) {
                if (IsTaskPoolRequired()) {
                    TaskQueueInterface::GetSingleton()->QueueNodeDetach(arrow3D._ptr);
                } else {
                    arrow3D._ptr->parent->DetachChild2(arrow3D._ptr);
                }
            }
            arrow3D.reset();
            timeStamp = 0;
            source = nullptr;
        }

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    ~ExtraAttachedArrows3D() override;                         // 00; compared: 0x189ea0
    std::uint32_t GetType() const override;                    // 01
    bool          IsNotEqual(const BSExtraData* a_rhs) const override;  // 02

    BSTArray<DataItem> data;           // 10
    std::uint16_t      nextStorage;    // 28
    std::uint16_t      oldestStorage;  // 2A
    std::uint32_t      unk2C;          // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
