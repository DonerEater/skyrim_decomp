// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2d260 Functiond2d260
// Adapted bodies: none
#include "FreeFunction_d2d260.h"

// Allocates and reads a bytecode buffer, then walks and logs each action entry when verbose logging is enabled.
void Functiond2d260(ActionBufferd2d260* a_self, StreamReaderd2d260* a_reader, std::uint32_t a_size)
{
    a_self->size18 = a_size;
    a_self->data10 = static_cast<std::uint8_t*>(
        gMemoryHeap_d2d260->AllocAutoHeap(a_self, a_size, nullptr));
    a_reader->ReadBytes(a_self->data10, a_self->size18);

    if (a_reader->IsVerboseAction()) {
        const std::uint8_t* const data = a_self->data10;
        std::size_t nextPc = 0;
        std::size_t pc = 0;
        std::uint8_t actionId = 0;
        do {
            actionId = data[nextPc];
            nextPc = pc + 1;
            if ((actionId & 0x80u) != 0) {
                const std::size_t length =
                    static_cast<std::size_t>(data[nextPc]) |
                    (static_cast<std::size_t>(data[nextPc + 1]) << 8);
                nextPc += 2;
                nextPc += length;
            }
            a_reader->LogActionOffset(kLogFormatA_d2d260, static_cast<std::uint32_t>(pc));
            LogTargetd2d260 target{ a_reader->GetLog(), 0x33u };
            target.Log(kLogFormatB_d2d260);
            pc = nextPc;
        } while (actionId != 0);
    }
}
