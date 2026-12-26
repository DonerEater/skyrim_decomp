// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc9cdc0 CmdStream_c9cdc0::Dispatch
// Adapted bodies: none
#include "CmdStream_c9cdc0.h"

// Iterates over command chunks and invokes registered opcode handlers until a stop command.
void CmdStream_c9cdc0::Dispatch(Context_c9cdc0* a_ctx)
{
    std::size_t chunkIdx = 1;
    CmdChunk_c9cdc0* chunk = chunks[0];
    std::uint8_t* cur = chunk->data;
    std::uint8_t* end = chunk->data + chunk->byteLen;

    for (;;) {
        CmdHeader_c9cdc0* const cmd = reinterpret_cast<CmdHeader_c9cdc0*>(cur);
        switch (cmd->opcode) {
        case 2:
        case 3:
        case 6:
        case 10:
        case 11:
        case 14:
        {
            void* const payload = cur + 0x10;
            cur += cmd->cmdSize;
            auto* const fn = a_ctx->table->entries[cmd->handlerIdx].fn;
            if (fn != nullptr) {
                fn(cmd, payload, a_ctx);
            }
            break;
        }
        case 4:
        case 5:
        case 12:
        case 13:
        {
            void* const payload = cur + 0x20;
            cmd->unk0C = -1.0f;
            cmd->unk10 = _mm_setzero_ps();  // Zero-initializes the command header vector before dispatch.
            cur += cmd->cmdSize;
            auto* const fn = a_ctx->table->entries[cmd->handlerIdx].fn;
            if (fn != nullptr) {
                fn(cmd, payload, a_ctx);
            }
            break;
        }
        case 0:
            cur += cmd->cmdSize;
            break;
        case 1:
            return;
        default:
            break;
        }

        if (cur >= end) {
            chunk = chunks[chunkIdx++];
            cur = chunk->data;
            end = chunk->data + chunk->byteLen;
        }
    }
}
