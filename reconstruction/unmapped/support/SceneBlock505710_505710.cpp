// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x505710 SceneBlock505710::Attach
// CI hash: 0x505710 ?Attach@SceneBlock505710@@QEAAXXZ
// Adapted bodies: none
#include "SceneBlock505710_505710.h"
#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kMemoryContext = 0x58;

// The flag keeps the object from being attached twice.
void SceneBlock505710::Attach()
{
    AutoMemContext context(kMemoryContext);
    if (!isAttached) {
        g_sceneNode3203540->AttachChild(object, true);
        Function505970();
        BlockSource505710* const block = source;
        const std::uint32_t      topLevel = block->settings->topLevel;
        if (block->GetLevel() == topLevel) {
            block->Function518fa0();
        }
        UpdateData505710 data;
        g_sceneNode3203540->UpdateObject(data);
        isAttached = true;
    }
}
