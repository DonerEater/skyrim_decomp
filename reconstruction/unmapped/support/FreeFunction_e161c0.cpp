// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe161c0 Functione161c0
// Adapted bodies: none
// FlushBuffer_e161c0, FlushBufferInline_e161c0, SetBufferMode_e161c0, kBufferSize_e161c0, kDirectThreshold_e161c0: GUESS(low)
#include "FreeFunction_e161c0.h"

#include <cstring>

namespace {

constexpr std::int32_t kBufferSize_e161c0 = 0x1FF8;
constexpr std::int32_t kDirectThreshold_e161c0 = 0x1000;

// Switches bufferedFile into newMode if its buffer and underlying file support it.
inline bool SetBufferMode_e161c0(BufferedFile_e161c0* bufferedFile, std::uint32_t newMode)
{
    if (bufferedFile->mode == newMode) {
        return true;
    }
    if (bufferedFile->buffer == nullptr) {
        return false;
    }
    FlushBuffer_e161c0(bufferedFile);
    if (newMode == 2) {
        if (bufferedFile->file == nullptr || !bufferedFile->file->IsWritable()) {
            return false;
        }
    }
    bufferedFile->mode = newMode;
    bufferedFile->pos = 0;
    bufferedFile->limit = 0;
    return true;
}

// Flushes buffered read or write state according to the current mode.
inline void FlushBufferInline_e161c0(BufferedFile_e161c0* bufferedFile)
{
    switch (bufferedFile->mode) {
        case 1:
            if (bufferedFile->limit != bufferedFile->pos) {
                bufferedFile->fileOffset = bufferedFile->file->Seek(
                    static_cast<std::int64_t>(static_cast<std::int32_t>(bufferedFile->pos - bufferedFile->limit)), 1);
            }
            bufferedFile->pos = 0;
            bufferedFile->limit = 0;
            break;
        case 2:
            bufferedFile->fileOffset += bufferedFile->file->Write(bufferedFile->buffer, static_cast<std::int32_t>(bufferedFile->pos));
            bufferedFile->pos = 0;
            break;
        default:
            break;
    }
}

}  // namespace

// Writes count bytes from data to the buffered file, flushing or bypassing the buffer as needed.
std::int32_t Functione161c0(BufferedFile_e161c0* bufferedFile, const void* data, std::int32_t count)
{
    if (bufferedFile->mode == 2 || SetBufferMode_e161c0(bufferedFile, 2)) {
        if (static_cast<std::int32_t>(kBufferSize_e161c0 - bufferedFile->pos) >= count ||
            (FlushBufferInline_e161c0(bufferedFile), count <= kDirectThreshold_e161c0)) {
            std::memcpy(bufferedFile->buffer + bufferedFile->pos, data, static_cast<std::size_t>(count));
            bufferedFile->pos += static_cast<std::uint32_t>(count);
            return count;
        }
    }

    const std::int32_t written = bufferedFile->file->Write(data, count);
    if (written > 0) {
        bufferedFile->fileOffset += written;
    }
    return written;
}
