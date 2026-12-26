// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkError.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc469e0 Functionc469e0
// CI hash: 0xc469e0 ?Functionc469e0@@YAXPEAX0000@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:289
// Adapted bodies: Functionc469e0, from src/f4staging/f4blk_1419b0000_9_o2.cpp (0x1419b9690) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c469e0.h"

// Calls the callees to collect a list from the objects given and frees the block of the list when the top flag bit is set.
void Functionc469e0(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth)
{
    constexpr std::uint32_t kOwnedFlag = 0x80000000;
    Calleec45f30(a_fourth, a_second, a_first);
    Listc469e0 list;
    Calleec46390(a_fourth, &list);
    Calleec45f30(a_fifth, a_third, a_first);
    // NOTE: original sets the list back to empty before it is filled again, without freeing anything here.
    new (&list) Listc469e0{};
    Valuec469e0 value;
    Calleec460d0(&list, Calleec461a0(a_fourth, &value, a_fifth), a_fourth);
    Calleec46090(a_fifth, &list);
    Calleec46390(a_fifth, &value);
    if ((list.flags & kOwnedFlag) != 0) {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        FreeBlocksc469e0(router->allocator58, list.data, (list.count + 3) >> 2);
    }
}
