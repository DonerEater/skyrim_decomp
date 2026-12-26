// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x1bdb30 Function1bdb30
// Adapted bodies: none
#include "FreeFunction_1bdb30.h"

// Registers a file in the regular or light compiled-file array if not already present.
void Function1bdb30(DataHandler_1bdb30* a_handler, File_1bdb30* a_file)
{
    if (!a_handler->filesD70.Contains(a_file)) {
        if (a_file->IsLight_1ce420()) {
            const std::uint32_t idx = a_handler->filesD70.light18.Add(a_file);
            a_file->SetCompileIndex_1cc6c0(0xFEu);
            a_file->smallIndex47A = static_cast<std::uint16_t>(idx);
        } else {
            const std::uint32_t idx = a_handler->filesD70.regular00.Add(a_file);
            a_file->SetCompileIndex_1cc6c0(static_cast<std::uint8_t>(idx));
            a_file->smallIndex47A = 0;
        }
    }
}
