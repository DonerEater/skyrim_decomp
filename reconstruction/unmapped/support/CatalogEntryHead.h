// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PriceVelocityLimit, PriceVelocityLimit::duration, PriceVelocityLimit::limit, PriceVelocityLimit::seedTime, PriceVelocityLimit::hasSeedTime, PriceVelocityLimit::userRemaining, PriceVelocityLimit::hasUserRemaining, PriceMedia, PriceMedia::mediaID, PriceMedia::tag, PriceMedia::url, MarketplacePrice, MarketplacePrice::priceID, MarketplacePrice::amount, MarketplacePrice::originalAmount, MarketplacePrice::sale, MarketplacePrice::saleType, MarketplacePrice::tag, MarketplacePrice::startTime, MarketplacePrice::endTime, MarketplacePrice::associatedMedia, MarketplacePrice::velocityLimit, MarketplacePrice::currency, MarketplacePrice::hasCurrency, MarketplacePrice::eligibilityEntitlements, MarketplaceData, MarketplaceData::prices, MarketplaceData::purchasedPlatform, MarketplaceData::platform, MarketplaceData::geoRestricted, MarketplaceData::catalogID, MarketplaceData::catalogExternalID, MarketplaceData::catalogItemID, MarketplaceData::catalogItemExternalID, ContentCounts, ContentCounts::unk00, ContentCounts::unk08, ContentCounts::unk10, ContentCounts::unk18, ContentCounts::unk20, ContentCounts::unk28, ContentCounts::unk30, ContentStats, ContentStats::platforms, ContentStats::platform, ContentStats::totals, CatalogEntryHead, CatalogEntryHead::contentID, CatalogEntryHead::unk048, CatalogEntryHead::unk050, CatalogEntryHead::defaultLocale, CatalogEntryHead::supportedLocales, CatalogEntryHead::product, CatalogEntryHead::title, CatalogEntryHead::description, CatalogEntryHead::overview, CatalogEntryHead::contentType, CatalogEntryHead::customData, CatalogEntryHead::authorDisplayName, CatalogEntryHead::authorPrice, CatalogEntryHead::authorBuid, CatalogEntryHead::updatedBuid, CatalogEntryHead::publishedBuid, CatalogEntryHead::hasPublishedBuid, CatalogEntryHead::deletedBuid, CatalogEntryHead::hasDeletedBuid, CatalogEntryHead::createTime, CatalogEntryHead::updateTime, CatalogEntryHead::publishTime, CatalogEntryHead::hasPublishTime, CatalogEntryHead::deleteTime, CatalogEntryHead::hasDeleteTime, CatalogEntryBody, CatalogEntryBody::requiredMods, CatalogEntryBody::requiredDLC, CatalogEntryBody::categories, CatalogEntryBody::hardwarePlatforms, CatalogEntryBody::previewImage, CatalogEntryBody::moderationState, CatalogEntryBody::status, CatalogEntryBody::errorInfo, CatalogEntryBody::catalogInfo, CatalogEntryBody::stats, PlatformReleaseNotes, PlatformReleaseNotes::begin, PlatformReleaseNotes::end, PlatformReleaseNotes::capacityEnd, ReleaseNotesPerHardware: GUESS(low) STANDIN; the members are named after the keys that the converters read them from
// Adapted bodies: none.
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_1400a60.h"
#include "FreeFunction_144b3e0.h"
#include "JsonText.h"
#include "ServiceRequest.h"

// The parts that a content (0x13fe9a0 fills one in) and a bundle (0x13fd330) have in common. The merged Content_13fe850
// and Bundle_13fd240 name some of the members and leave the rest as unknown bytes.

// How often something can be bought in some time.
class PriceVelocityLimit
{
public:
    std::int64_t duration;        // 000
    std::uint32_t limit;          // 008
    std::int64_t seedTime;        // 010
    bool hasSeedTime;             // 018
    std::uint32_t userRemaining;  // 020
    bool hasUserRemaining;        // 024
};
static_assert(sizeof(PriceVelocityLimit) == 0x28, "PriceVelocityLimit size");

// A picture that belongs to a price.
class PriceMedia
{
public:
    std::int64_t mediaID;         // 000
    InlineText<char, 0xC8> tag;   // 008
    InlineText<char, 0x800> url;  // 0F0
};
static_assert(offsetof(PriceMedia, url) == 0xF0, "PriceMedia url offset");
static_assert(sizeof(PriceMedia) == 0x910, "PriceMedia size");

// What something costs, and who can buy it at that price.
class MarketplacePrice
{
public:
    std::uint64_t priceID;                                          // 000
    std::uint64_t amount;                                           // 008
    std::uint64_t originalAmount;                                   // 010
    bool sale;                                                      // 018
    std::uint64_t saleType;                                         // 020
    InlineText<char, 0xC8> tag;                                     // 028
    std::int64_t startTime;                                         // 110
    std::int64_t endTime;                                           // 118
    HeapBlock<PriceMedia> associatedMedia;                          // 120
    PriceVelocityLimit velocityLimit;                               // 138
    CurrencyInfo_144b3e0 currency;                                  // 160
    bool hasCurrency;                                               // 238
    InlineList<InlineText<char, 0x40>, 3> eligibilityEntitlements;  // 240
};
static_assert(offsetof(MarketplacePrice, velocityLimit) == 0x138, "MarketplacePrice velocityLimit offset");
static_assert(offsetof(MarketplacePrice, eligibilityEntitlements) == 0x240, "MarketplacePrice eligibilityEntitlements offset");
static_assert(sizeof(MarketplacePrice) == 0x380, "MarketplacePrice size");

// Where and for how much something is sold.
class MarketplaceData
{
public:
    InlineList<MarketplacePrice, 2> prices;        // 000
    bool purchasedPlatform;                        // 720
    std::int32_t platform;                         // 724
    std::int32_t geoRestricted;                    // 728
    std::uint64_t catalogID;                       // 730
    InlineText<char, 0x40> catalogExternalID;      // 738
    std::uint64_t catalogItemID;                   // 798
    InlineText<char, 0x40> catalogItemExternalID;  // 7A0
};
static_assert(offsetof(MarketplaceData, purchasedPlatform) == 0x720, "MarketplaceData purchasedPlatform offset");
static_assert(offsetof(MarketplaceData, catalogItemExternalID) == 0x7A0, "MarketplaceData catalogItemExternalID offset");
static_assert(sizeof(MarketplaceData) == 0x800, "MarketplaceData size");

// Seven counts for one platform. guess: how often a content was seen, liked and so on.
class ContentCounts
{
public:
    std::int64_t unk00;  // 000
    std::int64_t unk08;  // 008
    std::int64_t unk10;  // 010
    std::int64_t unk18;  // 018
    std::int64_t unk20;  // 020
    std::int64_t unk28;  // 028
    std::int64_t unk30;  // 030
};
static_assert(sizeof(ContentCounts) == 0x38, "ContentCounts size");

// The counts of a content.
class ContentStats
{
public:
    std::array<ContentCounts, 12> platforms;  // 000; one for each platform
    ContentCounts platform;                   // 2A0; the one that was read last
    ContentCounts totals;                     // 2D8
};
static_assert(sizeof(ContentStats) == 0x310, "ContentStats size");

// What every content and every bundle starts with.
class CatalogEntryHead
{
public:
    InlineText<char, 0x28> contentID;               // 000
    std::uint64_t unk048;                           // 048
    std::uint64_t unk050;                           // 050
    std::int32_t defaultLocale;                     // 058
    InlineList<std::int32_t, 18> supportedLocales;  // 060
    FixedText<0x100> product;                       // 0C8
    InlineText<char, 0x40> title;                   // 1D8
    InlineText<char, 0x100> description;            // 238
    InlineText<char, 0x100> overview;               // 358
    InlineText<char, 0x40> contentType;             // 478
    InlineText<char, 0x100> customData;             // 4D8
    InlineText<char, 0x40> authorDisplayName;       // 5F8
    std::uint64_t authorPrice;                      // 658
    InlineText<char, 0x28> authorBuid;              // 660
    InlineText<char, 0x28> updatedBuid;             // 6A8
    InlineText<char, 0x28> publishedBuid;           // 6F0
    bool hasPublishedBuid;                          // 738
    InlineText<char, 0x28> deletedBuid;             // 740
    bool hasDeletedBuid;                            // 788
    std::int64_t createTime;                        // 790
    std::int64_t updateTime;                        // 798
    std::int64_t publishTime;                       // 7A0
    bool hasPublishTime;                            // 7A8
    std::int64_t deleteTime;                        // 7B0
    bool hasDeleteTime;                             // 7B8
};
static_assert(offsetof(CatalogEntryHead, product) == 0xC8, "CatalogEntryHead product offset");
static_assert(offsetof(CatalogEntryHead, authorPrice) == 0x658, "CatalogEntryHead authorPrice offset");
static_assert(offsetof(CatalogEntryHead, createTime) == 0x790, "CatalogEntryHead createTime offset");
static_assert(sizeof(CatalogEntryHead) == 0x7C0, "CatalogEntryHead size");

// What a content and a bundle have after their flags.
class CatalogEntryBody
{
public:
    InlineList<InlineText<char, 0x28>, 4> requiredMods;  // 000
    InlineList<InlineText<char, 0x80>, 4> requiredDLC;   // 140
    InlineList<InlineText<char, 0x40>, 4> categories;    // 3E0
    InlineList<std::uint64_t, 9> hardwarePlatforms;      // 580
    MediaItem_1400a60 previewImage;                      // 5E8
    std::uint64_t moderationState;                       // B90
    std::uint64_t status;                                // B98
    InlineText<char, 0x80> errorInfo;                    // BA0
    InlineList<MarketplaceData, 8> catalogInfo;          // C40
    ContentStats stats;                                  // 4C60
};
static_assert(offsetof(CatalogEntryBody, hardwarePlatforms) == 0x580, "CatalogEntryBody hardwarePlatforms offset");
static_assert(offsetof(CatalogEntryBody, catalogInfo) == 0xC40, "CatalogEntryBody catalogInfo offset");
static_assert(offsetof(CatalogEntryBody, stats) == 0x4C60, "CatalogEntryBody stats offset");
static_assert(sizeof(CatalogEntryBody) == 0x4F70, "CatalogEntryBody size");

// The release notes for one platform.
class PlatformReleaseNotes
{
public:
    PlatformReleaseNotes();   // callee at 0x134f4c0
    ~PlatformReleaseNotes();  // callee at 0x126e7a0

    void* begin;        // 00
    void* end;          // 08
    void* capacityEnd;  // 10
};
static_assert(sizeof(PlatformReleaseNotes) == 0x18, "PlatformReleaseNotes size");

// The release notes of a content, one list for each platform.
using ReleaseNotesPerHardware = std::array<PlatformReleaseNotes, 12>;
