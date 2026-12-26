// Near miss: 72.83% | register-schedule
// Source exposure: mixed (image RTTI; CrashLogger PDB names; community declarations named in the header; the pinned image listing; this project's shared memory headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2431c0 BSIStream::DecompressLipData
// Adapted bodies: none
#include "include/2431c0/BSIStream_2431c0.h"

// Sets up the frame tables and one zeroed block that holds every frame's channel weights and, when
// wanted, its extra values.
LipSynchAnim::LipSynchAnim(std::uint32_t a_frameCount, std::uint32_t a_unk04, std::uint32_t a_channelCount, bool a_hasExtra) :
    channelCount(a_channelCount),
    hasExtra(a_hasExtra)
{
    frameCount = a_frameCount;
    unk04 = a_unk04;
    frames = nullptr;
    extras = nullptr;
    if (frameCount == 0) {
        return;
    }

    frames = new float*[frameCount];
    if (a_hasExtra) {
        extras = new float*[frameCount];
    }
    const std::uint32_t stride = a_channelCount + (a_hasExtra ? kExtraCount : 0);
    float* values = new float[frameCount * stride];
    std::memset(values, 0, static_cast<std::size_t>(frameCount) * stride * sizeof(float));
    for (std::uint32_t frame = 0; frame < frameCount; ++frame) {
        frames[frame] = values;
        values += a_channelCount;
        if (a_hasExtra) {
            extras[frame] = values;
            values += kExtraCount;
        }
    }
}

// Reads a lip file, or the lip part of a fuz file, expands its run-length coded data and builds the
// animation from it; a fuz file's voice data is loaded into the animation too.
LipSynchAnim* BSIStream::DecompressLipData()
{
    AutoMemContext context(0x68);
    LipSynchAnim* anim = nullptr;

    FuzHeader fuz;
    Read(&fuz, sizeof(fuz));
    std::uint32_t lipSize = GetSize();
    std::uint32_t lipOffset = 0;
    if (fuz.IsFuz()) {
        lipSize = fuz.lipSize;
        lipOffset = sizeof(fuz);
    } else {
        Seek(0, 0);
    }

    if (lipSize != 0) {
        LipHeader header;
        Read(&header, sizeof(header));
        // Data without its own channel count always carries the extra values.
        if (!(header.flags & LipHeader::kHasChannelCount)) {
            header.flags |= LipHeader::kHasExtra;
        }

        std::uint32_t packedSize;
        if (header.version != 1) {
            // Older files have a one byte header: count the expanded size before reading for real.
            packedSize = lipSize - 1;
            Seek(lipOffset + 1, 0);
            AutoScrapBuffer scrap(packedSize, 8);
            char* packed = static_cast<char*>(scrap.QPtr());
            if (!packed) {
                packed = static_cast<char*>(operator new(packedSize));
            }
            Read(packed, packedSize);

            std::uint32_t expandedSize = 0;
            for (std::uint32_t pos = 0; packed + pos < packed + packedSize;) {
                if (packed[pos++] != 0) {
                    expandedSize += 1;
                } else {
                    expandedSize += *reinterpret_cast<const std::uint16_t*>(packed + pos);
                    pos += 2;
                }
            }

            // From here on the header describes the expanded, current form of the data.
            header.size = expandedSize;
            header.version = 1;
            const bool hasExtra = (header.flags & LipHeader::kHasExtra) != 0;
            header.flags = LipHeader::kCompressed | (hasExtra ? LipHeader::kHasExtra : 0);
            Seek(lipOffset, 0);
            if (!scrap.QPtr()) {
                operator delete(packed);
            }
        } else {
            packedSize = lipSize - sizeof(header);
        }

        char* data = new char[header.size + 16];
        if (header.flags & LipHeader::kCompressed) {
            char* out = data;
            while (packedSize != 0) {
                char value = 0;
                if (!Read(&value, 1)) {
                    operator delete(data);
                    data = nullptr;
                    break;
                }
                std::uint32_t step;
                if (value != 0) {
                    *out = value;
                    packedSize -= 1;
                    step = 1;
                } else {
                    std::uint16_t run = 0;
                    Read(&run, sizeof(run));
                    std::memset(out, 0, run);
                    packedSize -= 3;
                    step = run;
                }
                out += step;
            }
        } else {
            Read(data, header.size);
        }

        if (data) {
            anim = LipSynchAnim::Create(data, header.size, (header.flags & LipHeader::kHasExtra) != 0, (header.flags & LipHeader::kHasChannelCount) != 0);
            delete[] data;
        }
    } else if (fuz.IsFuz()) {
        anim = new LipSynchAnim(0, 0, LipSynchAnim::kDefaultChannelCount, false);
    }

    if (fuz.IsFuz() && anim) {
        anim->voice.offset = lipOffset + fuz.lipSize;
        anim->voice.size = GetSize() - anim->voice.offset;
        anim->voice.data = new char[anim->voice.size];
        Seek(anim->voice.offset, 0);
        Read(anim->voice.data, anim->voice.size);
    }
    return anim;
}
