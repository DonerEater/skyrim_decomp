// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations and binary_read after CommonLibSSE-NG; its debug check is left out.
// Adapted bodies: NiBinaryStream::binary_read, src/RE/N/NiBinaryStream.cpp of CharmedBaryon/CommonLibSSE-NG@b93280e, MIT
// Labels: v2
// NiBinaryStream, BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bssystem/NiBinaryStream.h has the class without these members
// buffer, totalSize, bufferAllocSize, bufferReadSize, bufferPos, streamPos, ReadFn, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, good, seek, a_numBytes, tell, get_info, a_buf, binary_read, a_totalBytes, _readFn, _absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bytesRead: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    // What a stream tells about its buffer.
    struct BufferInfo
    {
        // Starts empty.
        BufferInfo() : buffer(nullptr), totalSize(0), bufferAllocSize(0), bufferReadSize(0), bufferPos(0), streamPos(0) {}

        void*         buffer;           // 00
        std::uint32_t totalSize;        // 08
        std::uint32_t bufferAllocSize;  // 0C
        std::uint32_t bufferReadSize;   // 10
        std::uint32_t bufferPos;        // 14
        std::uint32_t streamPos;        // 18
    };

    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();                      // 00
    virtual bool good() const = 0;                  // 01
    virtual void seek(std::int32_t a_numBytes) = 0;  // 02
    virtual std::uint32_t tell() const;             // 03
    virtual void get_info(BufferInfo& a_buf);       // 04

    // Reads bytes through the stream's own function and moves the position on.
    std::uint32_t binary_read(void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        const std::uint32_t bytesRead = _readFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesRead;
        return bytesRead;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    ReadFn*       _readFn;              // 10
};
