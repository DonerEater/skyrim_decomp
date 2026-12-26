// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BitSet2_11a64a0::GetBlockSize, Adapted, GetBlockSize, GetValue, buf, decompilation, from, num, sibling, start, the, v: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BitSet2_11a64a0: GUESS(low); adapted from the sibling decompilation
#pragma once

#include <cstddef>
#include <cstdint>

        class BitSet2_11a64a0
        {
        public:
            static std::uint32_t GetValue(const std::uint32_t* buf, std::size_t num)
            {
                return (buf[num >> 4] >> (2 * num & 30)) & 3;
            }
            static std::size_t GetBlockSize(const std::uint32_t* buf, std::size_t start);
        };
