// Source exposure: mixed (this project's unit for 0x6b8190; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x38e660 Function38e660
// CI hash: 0x38e660 ?Function38e660@@YAXPEAXPEAVGraphForm38e660@@PEBUGraphArgument38e660@@@Z
#include "FreeFunction_38e660.h"

// guess: hands every animation graph of a placed character to a function together with the character and a value.
void Function38e660(void*, GraphForm38e660* a_unk2, const GraphArgument38e660* a_unk3)
{
    if (a_unk2) {
        GraphForm38e660* form = a_unk2->formType == 0x3E ? a_unk2 : nullptr;
        if (form && a_unk3) {
            const std::uint32_t    value = a_unk3->unk10;
            const auto*            holder = &form->holder;
            GraphManagerPtr_6b7b30 manager;
            if (holder->GetAnimationGraphManagerImpl(manager)) {
                BSAnimationGraphManager_6b7b30* owner = manager.ptr;
                AutoMemContext                  context(0x3A);
                SpinGuard_6b7b30                guard(owner->lock);
                for (std::uint32_t i = 0; i < owner->graphs.size; ++i) {
                    void* graph = owner->graphs.Data()[i].graph;
                    if (graph) {
                        Function38cff0(value, form, graph);
                    }
                }
            }
        }
    }
}
