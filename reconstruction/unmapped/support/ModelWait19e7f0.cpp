// Source exposure: mixed (this project's unit for 0x153290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x19e7f0 ModelWait19e7f0::Function19e7f0
// CI hash: 0x19e7f0 ?Function19e7f0@ModelWait19e7f0@@QEAAXXZ
#include "ModelWait19e7f0.h"

// guess: waits until all models are there; a model that takes too long is loaded at once.
void ModelWait19e7f0::Function19e7f0()
{
    const std::uint32_t count = models.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        Elem153290* const list = models.capacity < 0 ? models.local : models.heap;
        ResourceMgr153290* const manager = g_mgr153290;
        Elem153290* const model = &list[i];
        if (model->entry) {
            std::uint32_t state = model->entry->GetState();
            std::uint32_t tries = 8;
            bool done = false;
            while (!done) {
                switch (state) {
                case 0:
                case 0x30000000:
                case 0x40000000:
                case 0x50000000:
                    done = true;
                    break;
                default:
                    if (tries == 0) {
                        manager->subD0.Func152b50(model->entry);
                    } else {
                        manager->Func0ecd910(0);
                        --tries;
                    }
                    state = model->entry->GetState();
                    break;
                }
            }
        }
    }
    unk50 = 0;
}
