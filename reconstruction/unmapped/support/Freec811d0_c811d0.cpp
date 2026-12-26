// Source exposure: mixed (function shape from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation named below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d40000_o2.cpp:605
// Adapted bodies: Freec811d0::DispatchToTailNodes, from src/staging/blk_00d40000_o2.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// 0xc811d0 Freec811d0::DispatchToTailNodes
// CI hash: 0xc811d0 ?DispatchToTailNodes@Freec811d0@@SAHPEAUNode_c811d0@@0_J@Z
#include "Freec811d0_c811d0.h"

// Calls slot 0x0B of each list head's handler with the two list tails when the handler has the handled type.
int Freec811d0::DispatchToTailNodes(Node_c811d0* a_first, Node_c811d0* a_second, __int64 a_code)
{
    if (a_first->m_handler->m_type == kHandledType)
    {
        a_first->m_handler->Vfunc0B(TailOf(a_first), TailOf(a_second), a_code);
    }
    if (a_second->m_handler->m_type == kHandledType)
    {
        a_second->m_handler->Vfunc0B(TailOf(a_second), TailOf(a_first), a_code);
    }
    return 0;
}
