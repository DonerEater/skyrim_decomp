// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GString.h and thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_2_f4.cpp:494
// Adapted bodies: Ownerd3e480::Ownerd3e480, from src/f4staging/f4blk_142270000_2_f4.cpp (0x1422724c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownerd3e480_d3e480.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd3e480 Ownerd3e480::Ownerd3e480
// CI hash: 0xd3e480 ??0Ownerd3e480@@QEAA@PEAVGRefCountImpl@@AEBVGString_d3e480@@1@Z
#include "Ownerd3e480_d3e480.h"

// Sets up the task: adds a reference to the given states object when there is one and keeps it, copies both paths,
// default-constructs the data string and clears the length and both flags.
Ownerd3e480::Ownerd3e480(GRefCountImpl* a_states, const GString_d3e480& a_level0Path, const GString_d3e480& a_url) :
    Taskd3e480(kTaskId), states(a_states), Level0Path(a_level0Path), Url(a_url), FileLen(0), Done(0), Succeeded(false)
{
}
