// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the creator template from the sibling declarations; the pinned image listing).
// Code origin: the creator and the class shape follow the merged unit MovementPlannerArbiter_1224590 (skyrim/ai/movement), the transform writing follows WriteTransform in the merged unit FreeFunction_1232b80 (unmapped/support); the members are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12306f0 BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>::Create
// CI hash: 0x12306f0 ?Create@?$BSTDerivedCreator@VMovementTweenerArbiter@@VMovementArbiter@@@@UEBAPEAVMovementArbiter@@XZ
// 0x12313e0 MovementTweenerArbiter::SaveGame
// CI hash: 0x12313e0 ?SaveGame@MovementTweenerArbiter@@UEAAXAEAVBSPathingStreamWrite@@@Z
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h; TweenerAgentRecord::Save and WritePoint from the merged unit 0x1232b80 (unmapped/support/FreeFunction_1232b80.cpp); NullTweenerTracker and the constructor from the merged unit 0x1224590 (skyrim/ai/movement/MovementPlannerArbiter_1224590.h)
#include "MovementTweenerArbiter_12306f0.h"

// Allocates an arbiter from the engine heap and constructs it.
template MovementArbiter* BSTDerivedCreator<MovementTweenerArbiter, MovementArbiter>::Create() const;

// Writes the three components of a point.
inline void WritePoint(BSPathingStreamWrite& a_stream, const NiPoint3& a_point)
{
    a_stream.Slot01(a_point.x);
    a_stream.Slot01(a_point.y);
    a_stream.Slot01(a_point.z);
}

// Writes the transform: translation, the rotation column by column, then the scale.
inline void TweenerAgentRecord::Save(BSPathingStreamWrite& a_stream) const
{
    WritePoint(a_stream, transform.translate);
    WritePoint(a_stream, transform.rotate.GetColumn(0));
    WritePoint(a_stream, transform.rotate.GetColumn(1));
    WritePoint(a_stream, transform.rotate.GetColumn(2));
    a_stream.Slot01(transform.scale);
}

// Writes the number of agents and the transform of each, the history, then the arbiter's own transforms, position and last value.
void MovementTweenerArbiter::SaveGame(BSPathingStreamWrite& a_stream)
{
    a_stream.Slot04(agents._size);
    for (std::uint32_t i = 0; i < agents._size; ++i) {
        static_cast<const TweenerAgentRecord*>(agents._data)[i].Save(a_stream);
    }
    history.Save(a_stream);
    WriteTransform(a_stream, tweener.unk00);
    WriteTransform(a_stream, tweener.unk34);
    WriteTransform(a_stream, tweener.settings);
    WritePoint(a_stream, tweener.position);
    a_stream.Slot01(tweener.unkA8);
}
