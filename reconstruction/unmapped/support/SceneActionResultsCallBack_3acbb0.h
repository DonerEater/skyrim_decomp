// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged Owner3e12b0.cpp.
// SPDX-License-Identifier: CC0-1.0
// SceneActionResultsCallBack, ScenePhaseResultsCallBack: EXE_RTTI STANDIN; in the image each sits in an unnamed namespace, which is left out here because its symbol names depend on the source path
// Base3e12b0, Packed3e12b0: from Owner3e12b0.h, labelled there
// Load, unk14, read, packed, a_storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner3e12b0.h"

// The callback that the image's type information names for the results of a scene's action.
class SceneActionResultsCallBack : public Base3e12b0
{
public:
    bool Load(BSStorage& a_storage);

    std::uint32_t unk14;  // 14
};
static_assert(offsetof(SceneActionResultsCallBack, unk14) == 0x14, "SceneActionResultsCallBack::unk14 offset");

// The callback that the image's type information names for the results of a scene's phase.
class ScenePhaseResultsCallBack : public Base3e12b0
{
public:
    bool Load(BSStorage& a_storage);

    std::uint32_t unk14;  // 14
};
static_assert(offsetof(ScenePhaseResultsCallBack, unk14) == 0x14, "ScenePhaseResultsCallBack::unk14 offset");
