// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec35c0 BSSystemFileStorage_ec35c0::Read
// Adapted bodies: none.
#include "BSSystemFileStorage_ec35c0.h"

// Reads the requested bytes from the open file, repeating while the file stays good and each read
// returns something. The last error code is kept in the file's status word.
Result_ec35c0 BSSystemFileStorage_ec35c0::Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes)
{
    if (open) {
        std::uint64_t bytesRead = 0;
        bool stalled = false;
        for (std::uint64_t remaining = a_numBytes; remaining != 0 && good && !stalled; remaining -= bytesRead) {
            // The buffer offset is the previous read's count, not a running total.
            const std::uint32_t result = file.Functionec0590(a_bytes + bytesRead, remaining, &bytesRead);
            file.status = (file.status & 0xA0000000) | result;
            good = result == 0;
            if (bytesRead == 0) {
                stalled = true;
            }
        }
        if (good && !stalled) {
            return Result_ec35c0::kSuccess;
        }
        return Result_ec35c0::kFailed;
    }
    return Result_ec35c0::kNotOpen;
}
