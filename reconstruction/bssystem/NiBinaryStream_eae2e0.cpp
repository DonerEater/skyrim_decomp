// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bssystem/NiBinaryStream.h; a name from a sibling-build symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeae2e0 NiBinaryStream::DoByteSwap
// Adapted bodies: none.
#include "NiBinaryStream_eae2e0.h"

// Reverse the byte order of each component in place; the component size list repeats until a_size bytes are done.
void NiBinaryStream::DoByteSwap(void* a_data, std::uint32_t a_size, const std::uint32_t* a_componentSizes, std::uint32_t a_componentCount)
{
    char* bytes = static_cast<char*>(a_data);
    std::uint32_t swapped = 0;
    while (swapped < a_size) {
        for (std::uint32_t i = 0; i < a_componentCount; ++i) {
            std::uint32_t componentSize = a_componentSizes[i];
            switch (componentSize) {
            case 1:
                SwapBytes1(bytes);
                break;
            case 2:
                SwapBytes2(bytes);
                break;
            case 4:
                SwapBytes4(bytes);
                break;
            case 8:
                SwapBytes8(bytes);
                break;
            case 16:
            case 64: {
                // Vectors and matrices: swap each four-byte element.
                char* element = bytes;
                for (std::uint32_t j = 0; j < componentSize / 4; ++j) {
                    SwapBytes4(element);
                    element += 4;
                }
                break;
            }
            }
            bytes += componentSize;
            swapped += componentSize;
        }
    }
}
