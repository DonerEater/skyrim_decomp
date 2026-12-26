// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASExecuteTag, GFxPlaceObjectBase, GFxPlaceObject3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASExecuteTag::Execute1, GASExecuteTag::Execute2, GFxPlaceObjectBase::GetPlaceObjectData, GFxPlaceObjectBase::GetClipActions, GFxPlaceObjectBase::GetPlaceFlags, GFxPlaceObject3::GetPlaceFlags, GFxPlaceObject3::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxPlaceFlags, PlaceFlags1, PlaceFlags2, kMove, kHasCharacter, kHasMatrix, kHasColorTransform, kHasRatio, kHasFilterList, kHasClipDepth, kHasBlendMode, kHasName, kHasClipActions, a_sprite, a_arg2, a_data, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite, GFxPlaceObjectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low); virtual slots whose names are unknown
// GFxPlaceObject3::Functiond48370, GFxPlaceObject3::GetRecord, GFxPlaceObject3::HasClipActions, GFxPlaceObject3::GetRecordOffset, record, offset, secondFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;
struct GFxPlaceObjectData;

// Says which parts a place record carries.
enum class GFxPlaceFlags : std::uint8_t
{
    kMove = 1 << 0,
    kHasCharacter = 1 << 1,
    kHasMatrix = 1 << 2,
    kHasColorTransform = 1 << 3,
    kHasRatio = 1 << 4,
    kHasFilterList = 1 << 5,
    kHasClipDepth = 1 << 6,
    kHasBlendMode = 1 << 7,
};

// A command stored in a frame of a movie.
class GASExecuteTag
{
public:
    virtual ~GASExecuteTag();                                         // 00
    virtual void Execute1(GFxSprite* a_sprite);                       // 01
    virtual void Execute2(GFxSprite* a_sprite, std::int32_t a_arg2);  // 02
    virtual bool Slot03();                                            // 03
    virtual bool Slot04();                                            // 04
    virtual bool Slot05();                                            // 05
    virtual void Slot06();                                            // 06
    virtual void Slot07();                                            // 07
};
static_assert(sizeof(GASExecuteTag) == 0x8, "GASExecuteTag size");

// A command that places an object on the display list.
class GFxPlaceObjectBase : public GASExecuteTag
{
public:
    virtual void GetPlaceObjectData(GFxPlaceObjectData& a_data);    // 08
    virtual void* GetClipActions();                                 // 09
    // The image also gives the address of the flags back, which the community declaration leaves out.
    virtual GFxPlaceFlags& GetPlaceFlags(GFxPlaceFlags& a_flags);  // 0A
};
static_assert(sizeof(GFxPlaceObjectBase) == 0x8, "GFxPlaceObjectBase size");

// The third version of the place command. It keeps the record as the movie file stores it.
class GFxPlaceObject3 : public GFxPlaceObjectBase
{
public:
    // The first flag byte of the record.
    enum PlaceFlags1 : std::uint8_t
    {
        kHasName = 1 << 5,
        kHasClipActions = 1 << 7,
    };

    // The second flag byte of the record.
    enum PlaceFlags2 : std::uint8_t
    {
        kHasFilterList = 1 << 0,
    };

    std::uint16_t Functiond48370() const;                           // compared: 0xd48370
    GFxPlaceFlags& GetPlaceFlags(GFxPlaceFlags& a_flags) override;  // 0A, compared: 0xd48510

    // The record as unsigned bytes.
    const std::uint8_t* GetRecord() const { return reinterpret_cast<const std::uint8_t*>(data); }

    // Tells whether the command has clip actions.
    bool HasClipActions() const { return (GetRecord()[0] & kHasClipActions) != 0; }

    // How far everything behind the first flag byte is moved: with clip actions, eight bytes (presumably the pointer to
    // them) come first.
    std::size_t GetRecordOffset() const { return HasClipActions() ? 8 : 0; }

    char data[1];  // 08, sized by the length of the record
};
static_assert(offsetof(GFxPlaceObject3, data) == 0x8, "data offset");
static_assert(sizeof(GFxPlaceObject3) == 0x10, "GFxPlaceObject3 size");
