// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, leaves/FixedArgumentContinuation.h, thirdparty/scaleform/GString.h, thirdparty/scaleform/GFxResource_d07fb0.h, unmapped/support/Objd634c0.h and bsscript/ConsoleFunctions_353760.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFx_DefineExternalGradientImageLoader_e0dff0.
// Release, p, tagInfo, in, bitmapResourceId, bitmapFormat, gradientSize, imageFileName, rid, pimageFileName, pexportName, targetWidth, targetHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// GFx_DefineExternalGradientImageLoader_e0dff0, TagInfo_e0dff0, ResourceId_e0dff0, TagType_e0dff0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// GetStream, ReadU16, Align, ReadStringWithLength, ProcessStream, pAltStream, TagType, Tag_End, Pos, DataSize, pBuffer, HType, pResource, Id, val, pstr, id: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// LoadProcess_e0dff0, Stream_e0dff0, ResourceHandle_e0dff0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Functione0e950, g_table_1a3d500, kStringTagMask, kPointer, bilinear, GetData_e0dff0, a_string, bits, unk00, unk29, unk2A, unk54, unkB0: GUESS(low); names chosen here
// GString, DataDesc, pData, refCount, data, GFxResource, Objd634c0, Functiond634c0, GMemoryHeap, g_globalHeap3275ae0, Free, FixedArgumentTargetd78540, g_emptyText1b58020: from the six headers of main that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "../../bsscript/ConsoleFunctions_353760.h"
#include "../../leaves/FixedArgumentContinuation.h"
#include "../../thirdparty/scaleform/GFxResource_d07fb0.h"
#include "../../thirdparty/scaleform/GString.h"
#include "Objd634c0.h"

// The low two bits of a string's data word are not part of the address.
constexpr std::uintptr_t kStringTagMask = 3;
extern const char g_table_1a3d500[];  // address 0x1a3d500

// The descriptor a string's data word points to.
inline GString::DataDesc* GetData_e0dff0(const GString& a_string)
{
    const std::uintptr_t bits = reinterpret_cast<std::uintptr_t>(a_string.pData);
    return reinterpret_cast<GString::DataDesc*>(bits & ~kStringTagMask);
}

enum TagType_e0dff0
{
    Tag_End = 0
};

// What the code uses of TagInfo: TagType.
struct TagInfo_e0dff0
{
    TagType_e0dff0 TagType;  // 00
};

// What the code uses of ResourceId: Id.
struct ResourceId_e0dff0
{
    // Holds the given id.
    ResourceId_e0dff0(std::uint32_t id) : Id(id)
    {}

    std::uint32_t Id;  // 00
};

// What the code uses of ResourceHandle: HType and pResource.
struct ResourceHandle_e0dff0
{
    // Releases the resource when the handle holds a pointer (type 0) that is set.
    ~ResourceHandle_e0dff0()
    {
        if (HType == kPointer && pResource) {
            pResource->Release();
        }
    }

    static constexpr int kPointer = 0;

    int          HType;      // 00
    GFxResource* pResource;  // 08
};
static_assert(sizeof(ResourceHandle_e0dff0) == 0x10, "ResourceHandle_e0dff0 size");

// What the code uses of Stream: Pos, DataSize and pBuffer; the unknown members only keep the places.
struct Stream_e0dff0 : public Objd634c0
{
    // Clears the byte at 29.
    void Align()
    {
        unk29 = 0;
    }
    // Reads two bytes, low byte first; when fewer than two are left, it first calls a callee that (guess:) fills the buffer.
    std::uint16_t ReadU16()
    {
        Align();
        if (static_cast<int>(DataSize - Pos) < 2) {
            FixedArgumentTargetd78540(this, 2);
        }
        std::uint16_t val = static_cast<std::uint16_t>(pBuffer[Pos] | (static_cast<std::uint16_t>(pBuffer[Pos + 1]) << 8));
        Pos += 2;
        return val;
    }
    bool ReadStringWithLength(GString* pstr);  // callee at 0xd79810, not reconstructed here

    std::uint8_t  unk00[0x29];  // 00
    std::uint8_t  unk29;        // 29
    std::uint8_t  unk2A[0x22];  // 2A
    std::uint32_t Pos;          // 4C
    std::uint32_t DataSize;     // 50
    std::uint8_t  unk54[0xC];   // 54
    std::uint8_t* pBuffer;      // 60
};
static_assert(sizeof(Stream_e0dff0) == 0x68, "Stream_e0dff0 size");

// What the code uses of LoadProcess: ProcessStream and pAltStream; the unknown members only keep the places.
struct LoadProcess_e0dff0
{
    // The other stream when there is one, else the process's own.
    Stream_e0dff0* GetStream()
    {
        return pAltStream ? pAltStream : &ProcessStream;
    }

    std::uint8_t   unk00[0x48];    // 00
    Stream_e0dff0  ProcessStream;  // 48
    std::uint8_t   unkB0[0x338];   // B0
    Stream_e0dff0* pAltStream;     // 3E8
};

// Not reconstructed here; guess: makes a handle for an external image resource.
ResourceHandle_e0dff0 Functione0e950(LoadProcess_e0dff0* p, const ResourceId_e0dff0& rid, const char* pimageFileName, const char* pexportName,
                                     std::uint16_t bitmapFormat, std::uint16_t targetWidth, std::uint16_t targetHeight, bool bilinear);

// Reads an image id, a format, a gradient size and a file name from the stream, passes them to Functiond634c0 (guess: writes them to a log) and calls Functione0e950 for the image.
void GFx_DefineExternalGradientImageLoader_e0dff0(LoadProcess_e0dff0* p, const TagInfo_e0dff0& tagInfo);
