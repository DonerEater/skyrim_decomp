// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included header).
// Code origin: adapted from the sibling decompilation's body; the asked number of bytes and the whole blocks are added from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaac790 hkBufferedStreamReader::FillBuffer
// CI hash: 0xaac790 ?FillBuffer@hkBufferedStreamReader@@UEAAHH@Z
// kReadBlock, wanted, total, got: GUESS(low)
// Adapted bodies: hkBufferedStreamReader::FillBuffer, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/reader/buffered/hkbufferedstreamreader.cpp:282 (BufferedReaderBuffer::RefillBuffer)
#include "hkBufferedStreamReader_aac790.h"

namespace
{
    // The stream is asked for whole blocks of this many bytes.
    constexpr std::int32_t kReadBlock = 32;
}

// Fills the buffer again, with at most the asked number of bytes; a negative number asks for as many as there is room for.
std::int32_t hkBufferedStreamReader::FillBuffer(std::int32_t a_wanted)
{
    if (!m_stream->isOk()) {
        return 1;
    }
    Functionaac6b0();
    std::int32_t wanted = m_size - m_end;
    if (a_wanted >= 0) {
        wanted = wanted < a_wanted ? wanted : a_wanted;
    }
    std::int32_t total = 0;
    while (total < wanted) {
        // NOTE: original tests for a rest and takes it away on every pass, although only the first one can change the number.
        if ((wanted & (kReadBlock - 1)) != 0) {
            wanted -= wanted & (kReadBlock - 1);
        }
        // The new bytes go to the current position, which the call above has moved for them.
        const std::int32_t got = m_stream->read(m_buffer + m_current, wanted);
        m_end += got;
        total += got;
        if (got != wanted) {
            return total == 0;
        }
    }
    return 0;
}
