// Source exposure: mixed (ByteOrder via bscore/ByteOrder.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa2ea70 Functiona2ea70
// Adapted bodies: none
#include "FreeFunction_a2ea70.h"

// Reads a length-prefixed string from storage into a fixed string, using a 16-bit or 32-bit length prefix.
std::uint32_t Functiona2ea70(Storage_a2ea70* a_storage, FixedString_a2ea70& a_out, bool a_shortLength)
{
    std::uint32_t length = 0;
    std::uint32_t err;
    if (a_shortLength) {
        std::uint16_t shortLen = 0;
        err = a_storage->ReadValue(shortLen);
        length = shortLen;
    } else {
        err = a_storage->ReadValue(length);
    }

    if (length == static_cast<std::uint32_t>(-1)) {
        return 1;
    }

    if (err == 0) {
        if (length != 0) {
            ScrapBuffer_a2ea70 scrap(length + 1, 8);
            char* const text = static_cast<char*>(scrap.buffer);
            err = a_storage->Read(length, reinterpret_cast<std::uint8_t*>(text));
            text[length] = 0;
            a_out = FixedString_a2ea70(text);
            return err;
        }
        a_out = GetEmptyString_17eed0();
    }
    return err;
}
