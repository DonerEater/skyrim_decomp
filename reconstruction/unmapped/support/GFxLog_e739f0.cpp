// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: none
// 0xe739f0 GFxLog_e739f0::LogMessageVarg
// CI hash: 0xe739f0 ?LogMessageVarg@GFxLog_e739f0@@UEAAXIPEBDPEAD@Z
#include "GFxLog_e739f0.h"

// guess: writes a message to the output of the debugger; a longer one is cut.
void GFxLog_e739f0::LogMessageVarg(std::uint32_t, const char* a_format, std::va_list a_arguments)
{
    const std::size_t kWhatFits = static_cast<std::size_t>(-1);
    char buffer[2048];
    buffer[0] = 0;
    if (StdioCommon::FormatTruncatedChecked(buffer, sizeof(buffer), kWhatFits, a_format, nullptr, a_arguments) == -1) {
        // NOTE: original: ends the text once more after it was cut.
        buffer[sizeof(buffer) - 1] = 0;
    }
    OutputDebugStringA(buffer);
}
