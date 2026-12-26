// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim/ai/BGSProcedureWanderExecState_494ef0.h, skyrim/ai/PooledState.h and bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_o2.cpp:132
// Adapted bodies: BGSProcedureWanderExecState_494fc0::Function494fc0, from src/f4staging/f4blk_140710000_5_o2.cpp (0x140715180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; and from repository unit 0x494ef0.
// BGSProcedureWanderExecState_494fc0: GUESS(low) STANDIN; partial view of BGSProcedureWanderExecState (skyrim/ai/BGSProcedureWanderExecState_494ef0.h), a class the image's type information names, which lacks slots 01 and 02; only what the code uses is declared
// Unk_01, Function494fc0: GUESS(low); slot 01 is unidentified
// BGSProcedureWanderExecState, unk08, unk18: from skyrim/ai/BGSProcedureWanderExecState_494ef0.h, labelled there
// p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "skyrim/ai/BGSProcedureWanderExecState_494ef0.h"

class BGSProcedureWanderExecState_494fc0 : public BGSProcedureWanderExecState
{
public:
    virtual void Unk_01();  // 01
    // Gives a p state at 0x08 back to the pool of its kind when there is one, clears that member, and releases the
    // reference unk18.
    virtual void Function494fc0();  // 02, compared: 0x494fc0
};
