// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab7c30 hkOArchive::writeArrayGeneric
// CI hash: 0xab7c30 ?writeArrayGeneric@hkOArchive@@QEAAXPEBXHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_5_o2.cpp:807 hkOArchive::writeArrayGeneric (CC0-1.0)
// Adapted bodies: hkOArchive::writeArrayGeneric
// buffer, source, remaining, capacity, bytes, elements, lastBytes, lastElements, element, i: GUESS(low)
#include "hkOArchive_ab7c30.h"

#include <utility>

// Writes an array of numbers; turns the bytes of each around first when the archive has the other byte order.
void hkOArchive::writeArrayGeneric(const void* a_array, std::int32_t a_elementSize, std::int32_t a_count)
{
    if (!byteSwap) {
        writer->write(a_array, a_elementSize * a_count);
    } else {
        std::uint8_t        buffer[512];
        const std::uint8_t* source = static_cast<const std::uint8_t*>(a_array);
        std::int32_t        remaining = a_elementSize * a_count;
        const std::int32_t  capacity = sizeof(buffer);
        std::int32_t        bytes = capacity;
        std::int32_t        elements = bytes / a_elementSize;
        const std::int32_t  lastBytes = remaining % capacity;
        const std::int32_t  lastElements = lastBytes / a_elementSize;

        while (remaining > 0) {
            if (remaining < capacity) {
                bytes = lastBytes;
                elements = lastElements;
            }
            CopyBytes(buffer, source, bytes);

            switch (a_elementSize) {
            case 2: {
                std::uint8_t* element = buffer;
                for (std::int32_t i = 0; i < elements; ++i) {
                    std::swap(element[0], element[1]);
                    element += 2;
                }
                break;
            }
            case 4: {
                std::uint8_t* element = buffer;
                for (std::int32_t i = 0; i < elements; ++i) {
                    std::swap(element[0], element[3]);
                    std::swap(element[1], element[2]);
                    element += 4;
                }
                break;
            }
            case 8: {
                std::uint8_t* element = buffer;
                for (std::int32_t i = 0; i < elements; ++i) {
                    std::swap(element[0], element[7]);
                    std::swap(element[1], element[6]);
                    std::swap(element[2], element[5]);
                    std::swap(element[3], element[4]);
                    element += 8;
                }
                break;
            }
            }

            writer->write(buffer, bytes);
            source += bytes;
            remaining -= bytes;
        }
    }
}
