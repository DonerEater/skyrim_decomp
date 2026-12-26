// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/actors/Character_71d540.h labelled there; skyrim_shared/world/TESObjectCELL_2be800.h labelled there; skyrim_shared/actors/Actor_6767b0.h labelled there; skyrim/ai/AIProcess_720400.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function71db80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71db80 Function71db80
// CI hash: 0x71db80 ?Function71db80@@YA_NPEAVObject_71db80@@PEAVObject2_71db80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_4_o2.cpp:1097
// Adapted bodies: Function71db80, from src/f4staging/f4blk_140e60000_4_o2.cpp (0x140e64c50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_71db80.h"

// Returns what Function68c110 gives for the target when slot E3 gives 0, the process gives no package, the parent cell has flag bits 0 and 9, the cell's lock list names the owner and no test on the target or the cell rejects it; otherwise returns false.
bool Function71db80(Object_71db80* apOwner, Object2_71db80* apTarget)
{
    bool result = false;
    // guess: the process returns a package; only its presence matters here
    Object3_71db80* cell = apOwner->process != nullptr ? reinterpret_cast<Object3_71db80*>(apOwner->process->Function721f50()) : nullptr;
    if (apOwner->Unk_E3() == 0 && cell == nullptr) {
        cell = apOwner->parentCell;
        std::uint8_t interior = cell != nullptr ? static_cast<std::uint8_t>(cell->value40 & 1) : 0;
        if (interior != 0) {
            if ((static_cast<std::uint8_t>(cell->value40 >> 9) & 1) != 0) {
                // guess: the views here stand for the classes of the called units
                if (reinterpret_cast<TESObjectCELL*>(cell)->IsOnLockList2be800(reinterpret_cast<TESObjectREFR*>(apOwner))) {
                    if (apTarget->Unk_99(0) == 0) {
                        std::uint32_t state = apTarget->valueC8;
                        state = state & 0x1E00000;
                        if (state != 0x200000) {
                            if (!reinterpret_cast<Actor*>(apTarget)->IsKnockedDown()) {
                                std::uint32_t state2 = apTarget->valueE8;
                                state2 = state2 >> 31;
                                if ((static_cast<std::uint8_t>(state2) & 1) == 0) {
                                    std::uint32_t state3 = apTarget->valueC8;
                                    state3 = state3 & 0x1E00000;
                                    if (state3 != 0x600000) {
                                        if (Function2bb630(cell, apTarget) == 0) {
                                            result = reinterpret_cast<Character*>(apOwner)->Function68c110(reinterpret_cast<Character*>(apTarget), 1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
