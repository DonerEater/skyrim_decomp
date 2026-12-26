// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RawFile_1cecc0, Header_1cecc0, PluginFile_1cecc0, g_useBuffer_1cecc0, g_seekOrigin_1cecc0, g_magic_1cecc0, Function1cecc0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern bool                g_useBuffer_1cecc0;
extern const std::uint32_t g_seekOrigin_1cecc0;
extern std::uint32_t       g_magic_1cecc0;

class RawFile_1cecc0
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Seek(std::uint32_t a_offset, std::uint32_t a_origin);  // slot 0x30
};

struct Header_1cecc0
{
    std::uint32_t type00;
    std::uint32_t dataSize04;
    std::uint32_t flags08;
    std::uint32_t formId0C;
    std::uint32_t vcInfo10;
    std::uint16_t formVer14;
    std::uint16_t vcInfo2_16;
};

struct PluginFile_1cecc0
{
    std::uint32_t Read(void* a_dst, std::uint32_t a_size);  // external callee: 0x1cfc50

    inline void Seek(std::uint32_t a_offset, std::uint32_t a_origin)
    {
        if (g_useBuffer_1cecc0 && useBuf29) {
            if (buf18 && bufSize20) {
                switch (a_origin) {
                case 0:
                    bufPos24 = a_offset;
                    break;
                case 1: {
                    std::uint32_t next = bufPos24 + a_offset;
                    bufPos24 = (bufSize20 >= next) ? next : bufSize20;
                    break;
                }
                case 2:
                    bufPos24 = bufSize20 - a_offset;
                    break;
                default:
                    break;
                }
            }
        } else if (file38) {
            file38->Seek(a_offset, a_origin);
        }
    }

    std::uint64_t   unk00[3];
    void*           buf18;
    std::uint32_t   bufSize20;
    std::uint32_t   bufPos24;
    std::uint8_t    unk28;
    bool            useBuf29;
    std::uint8_t    unk2A[0x38 - 0x2A];
    RawFile_1cecc0* file38;
    std::uint8_t    unk40[0x284 - 0x40];
    Header_1cecc0   header284;
    std::uint8_t    unk29C[0x2E9 - 0x29C];
    bool            byteSwap2E9;
    std::uint8_t    unk2EA[0x438 - 0x2EA];
    std::uint32_t   flags438;
};

void Function1cecc0(PluginFile_1cecc0* a_self);  // compared: 0x1cecc0

static_assert(sizeof(Header_1cecc0) == 0x18, "Header_1cecc0 size");
static_assert(offsetof(PluginFile_1cecc0, buf18) == 0x18, "PluginFile_1cecc0::buf18 offset");
static_assert(offsetof(PluginFile_1cecc0, bufSize20) == 0x20, "PluginFile_1cecc0::bufSize20 offset");
static_assert(offsetof(PluginFile_1cecc0, bufPos24) == 0x24, "PluginFile_1cecc0::bufPos24 offset");
static_assert(offsetof(PluginFile_1cecc0, useBuf29) == 0x29, "PluginFile_1cecc0::useBuf29 offset");
static_assert(offsetof(PluginFile_1cecc0, file38) == 0x38, "PluginFile_1cecc0::file38 offset");
static_assert(offsetof(PluginFile_1cecc0, header284) == 0x284, "PluginFile_1cecc0::header284 offset");
static_assert(offsetof(PluginFile_1cecc0, byteSwap2E9) == 0x2E9, "PluginFile_1cecc0::byteSwap2E9 offset");
static_assert(offsetof(PluginFile_1cecc0, flags438) == 0x438, "PluginFile_1cecc0::flags438 offset");
