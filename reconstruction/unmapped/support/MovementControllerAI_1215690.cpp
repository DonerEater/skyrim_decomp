// Source exposure: mixed (partial views of or names from skyrim/ai/movement/MovementControllerAI_1213070.h, bssystem/QueuedHelmet_19ba70.h, bscore/BSTArray_585690.h, bscore/BSTArray.h, skyrim/ai/movement/MovementControllerNPC_797dc0.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementControllerAI_1215690::DestroyAllAgents.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1215690 MovementControllerAI_1215690::DestroyAllAgents
// CI hash: 0x1215690 ?DestroyAllAgents@MovementControllerAI_1215690@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_o2.cpp:235
// Adapted bodies: MovementControllerAI_1215690::DestroyAllAgents, from src/f4staging/f4blk_1424e0000_e_o2.cpp (0x1424ee750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementControllerAI_1215690.h"

// Calls four slots on every arbiter and empties the arbiter array, then calls three slots on every agent and empties
// the agent array.
void MovementControllerAI_1215690::DestroyAllAgents()
{
    for (std::uint32_t i = 0; i < spArbitersA.size; ++i) {
        spArbitersA[i]->Unk_11();
        spArbitersA[i]->Unk_0A();
        spArbitersA[i]->Unk_0B();
        spArbitersA[i]->Unk_0C();
    }
    spArbitersA.Clear();
    for (std::uint32_t i = 0; i < spAgentsA.size; ++i) {
        spAgentsA[i]->Unk_08();
        spAgentsA[i]->Unk_09();
        spAgentsA[i]->Unk_0A();
    }
    spAgentsA.Clear();
}
