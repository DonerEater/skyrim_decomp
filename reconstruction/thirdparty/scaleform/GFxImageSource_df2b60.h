// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxImageSize, width, height, GFxImageSource, InputType, kNone, kImage, kFileSize, CreateImage, type, image, fileSize: GUESS(low)
// GFxImageCreator, GFxExportedImage, isValid, format, GFxImageDescription, id, GFxImageRecord, kTwipsPerPixel, GetDescription: GUESS(low)
// GetExported, bounds, exported: GUESS(low)
#pragma once

#include "GFxState.h"
#include "GImageInfo_e6c1a0.h"
#include "GRectF.h"

// What a file says about an image before its pixels are loaded.
struct GFxImageSize
{
    void*         unk00[5];  // 00
    std::uint16_t width;     // 28
    std::uint16_t height;    // 2A
};

// What an image is made from.
struct GFxImageSource
{
    enum InputType : std::int32_t
    {
        kNone = 0,
        kImage = 1,
        kFileSize = 2
    };

    static GImageInfo* CreateImage(const GFxStateBag* a_states, const GFxImageSource& a_info);  // compared: 0xdf2b60

    InputType type;      // 00
    void*     unk08[2];  // 08
    union
    {
        GImage*             image;     // 18
        const GFxImageSize* fileSize;  // 18
    };
};
static_assert(sizeof(GFxImageSource) == 0x20, "GFxImageSource size");

// The application's own way to make images. Partial virtual table.
class GFxImageCreator : public GFxState
{
public:
    virtual GImageInfo* CreateImage(const GFxImageSource& a_info);  // 01
};

// An image that was exported to a file of its own.
struct GFxExportedImage
{
    std::int32_t  isValid;   // 00
    std::uint32_t unk04[5];  // 04
    std::uint16_t format;    // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(GFxExportedImage) == 0x20, "GFxExportedImage size");

// What applications learn about an image.
struct GFxImageDescription
{
    std::uint32_t id;      // 00
    std::uint32_t unk04;   // 04
    std::int32_t  width;   // 08
    std::int32_t  height;  // 0C
    float         unk10;   // 10
    float         unk14;   // 14
    std::uint32_t unk18;   // 18
    std::uint16_t format;  // 1C
    std::uint32_t unk20;   // 20
};
static_assert(sizeof(GFxImageDescription) == 0x24, "GFxImageDescription size");

// The record of an image in a movie file; its rectangle is in twips.
class GFxImageRecord
{
public:
    static constexpr float kTwipsPerPixel = 20.0f;

    void GetDescription(GFxImageDescription* a_result) const;  // compared: 0xdf5b40

    const GFxExportedImage* GetExported() const { return exported.isValid == 0 ? nullptr : &exported; }

    std::uint32_t    unk00;     // 00
    std::uint32_t    id;        // 04
    GRectF           bounds;    // 08
    float            unk18;     // 18
    float            unk1C;     // 1C
    std::uint32_t    unk20;     // 20
    std::uint32_t    unk24;     // 24
    GFxExportedImage exported;  // 28
};
static_assert(sizeof(GFxImageRecord) == 0x48, "GFxImageRecord size");
