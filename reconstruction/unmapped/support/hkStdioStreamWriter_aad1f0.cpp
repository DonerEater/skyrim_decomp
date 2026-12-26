// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through bshavok/hkStdioStreamWriter_aad1c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaad1f0 hkStdioStreamWriter::write
// CI hash: 0xaad1f0 ?write@hkStdioStreamWriter@@UEAAHPEBXH@Z
// Adapted bodies: none.
#include "hkStdioStreamWriter_aad1f0.h"

// Writes a_count bytes to the file and returns how many were written, calling Functionaad180 when
// none were. Returns 0 without a file.
// The name write comes from bshavok/hkStdioStreamWriter_aad1c0.h; CrashLogger has only a placeholder name for this function.
std::int32_t hkStdioStreamWriter::write(const void* a_data, std::int32_t a_count)
{
    if (m_file) {
        std::int32_t written = static_cast<std::int32_t>(std::fwrite(a_data, 1, a_count, m_file));
        if (written <= 0) {
            Functionaad180();
        }
        return written;
    }
    return 0;
}
