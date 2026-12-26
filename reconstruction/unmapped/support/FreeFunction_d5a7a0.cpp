// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5a7a0 Functiond5a7a0
#include "FreeFunction_d5a7a0.h"

// Releases every element of the stack, then frees all pages and the page table.
void Functiond5a7a0(PagedStack_d5a7a0* a_stack)
{
    for (std::uint32_t count = a_stack->GetSize(); count > 0; --count) {
        a_stack->Pop();
    }
    a_stack->top00->~RefPtr_d5a7a0();
    a_stack->RetireLastPage();
    do {
        Page_d5a7a0* next = a_stack->reserved38->next100;
        g_heap_3275ae0->Free(a_stack->reserved38);
        a_stack->reserved38 = next;
    } while (a_stack->reserved38);
    g_heap_3275ae0->Free(a_stack->pages20);
}
