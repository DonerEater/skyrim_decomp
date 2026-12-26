// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_b_o2.cpp:362 (0x14278bed0)
// Adapted bodies: ForEachInstruction, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_b_o2.cpp:362 (0x14278bed0), CC0-1.0.
// Labels: Owner14d85d0_14d85d0.h.
// 0x14d85d0 Owner14d85d0::ForEachInstruction
// CI hash: 0x14d85d0 ?ForEachInstruction@Owner14d85d0@@QEBAXAEAVInstructionVisitor14d85d0@@@Z
#include "Owner14d85d0_14d85d0.h"

// Shows each script entry to the visitor and then its arguments, until the visitor returns zero for an entry;
// after a zero for an argument the rest of that entry's arguments are only skipped, and the walk goes on.
void Owner14d85d0::ForEachInstruction(InstructionVisitor14d85d0& a_visitor) const
{
    ArgumentBlock* block = firstArgumentBlock;
    bool stop = false;
    std::uint32_t argIndex = 0;
    for (std::uint32_t i = 0; i < instructionCount && !stop; ++i) {
        const InstructionInfo& info = instructions[i];
        stop = a_visitor.VisitInstruction(info.opcode, info.argCount) == 0;
        if (!stop) {
            bool stopArgs = false;
            for (std::uint32_t a = 0; a < info.argCount; ++a) {
                if (!stopArgs) {
                    stopArgs = a_visitor.VisitArgument(block->arguments[argIndex]) == 0;
                }
                ++argIndex;
                if (argIndex >= block->count) {
                    block = block->next;
                    argIndex = 0;
                }
            }
        }
    }
}
