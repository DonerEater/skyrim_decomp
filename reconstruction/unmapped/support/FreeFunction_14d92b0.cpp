// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/ScrapHeapAllocator1d04c0.h and unmapped/support/Objeb1100.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function14d92b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14d92b0 Function14d92b0
// CI hash: 0x14d92b0 ?Function14d92b0@@YAXPEAURecordScope_14d92b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_c_o2.cpp:233
// Adapted bodies: Function14d92b0, from src/f4staging/f4blk_142780000_c_o2.cpp (0x14278c9c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_14d92b0.h"

// Takes scope->count records off the stack, newest first, and destroys the object of each record of type 1 or 2; a block
// that is emptied while records are still to be removed goes back to the heap. Does nothing when the stack has no block.
void Function14d92b0(RecordScope_14d92b0* scope)
{
    RecordBlock_14d92b0* block = scope->stack->lastBlock;
    if (!block) {
        return;
    }
    scope->stack->count -= scope->count;
    RecordBlock_14d92b0* exhausted = 0;
    while (scope->count) {
        if (exhausted) {
            block = exhausted->previous;
            block->next = 0;
            scope->stack->appendLink = &block->next;
            scope->stack->allocator->Deallocate(exhausted);
            scope->stack->lastBlock = block;
        }
        std::uint32_t removeCount = scope->count;
        std::uint32_t oldCount = block->count;
        if (removeCount >= oldCount) {
            exhausted = block;
            removeCount = oldCount;
        }
        Record_14d92b0* record = block->records + (oldCount - 1);
        block->count = oldCount - removeCount;
        scope->count -= removeCount;
        if (removeCount) {
            do {
                const std::uint32_t type = record->type;
                --removeCount;
                if (type - 1 <= 1) {
                    record->value.~Objeb1100();
                }
                --record;
            } while (removeCount);
        }
    }
}
