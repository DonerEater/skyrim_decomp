// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xec3770 BSSystemFileStorage_ec3770::Write
// Adapted bodies: none.
#include "BSSystemFileStorage_ec3770.h"

// NOTE: original: each retry starts from the count written by the previous call, not from a running total.
std::uint32_t BSSystemFileStorage_ec3770::Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes)
{
    if (isOpen) {
        std::size_t written = 0;
        std::size_t remaining = a_numBytes;
        while (remaining && good) {
            std::uint32_t error = file.Write_ec0600(a_bytes + written, remaining, &written);
            file.status = (file.status & SystemFile_ec3770::kKeptStatusBits) | error;
            good = error == 0 && written != 0;
            remaining -= written;
        }
        return good == false;
    }
    return kNotOpen;
}
