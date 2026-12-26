// Source exposure: mixed (the pinned image listing; its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BSUserContent: EXE_RTTI
// ContentBase125cf90, unk008, unk088, unk098, unk0B0, unk0F8, unk100, unk104, unk108, unk10C, unk10D, unk10E, unk110, unk138, ContentRecord125cf90, unk0000, unk07C0, unk07C1, unk07C2, unk07C3, unk07C4, unk07C7, unk07C8, unk07D0, unk5748, ReadLists1292260, a_record, a_unk088, a_unk098, a_unk0B0, a_unk138, ReadTexts: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSPlatform
{
    // The part of user content that is the same on every platform.
    class ContentBase125cf90
    {
    public:
        ContentBase125cf90();  // callee at 0x125cd20
        virtual ~ContentBase125cf90();

        std::uint64_t unk008[0x10];  // 008
        std::uint64_t unk088[2];     // 088
        std::uint64_t unk098[3];     // 098
        std::uint64_t unk0B0[9];     // 0B0
        std::uint64_t unk0F8;        // 0F8
        std::uint32_t unk100;        // 100
        bool          unk104;        // 104
        std::uint32_t unk108;        // 108
        bool          unk10C;        // 10C
        bool          unk10D;        // 10D
        bool          unk10E;        // 10E
        std::uint64_t unk110[5];     // 110
        std::uint64_t unk138;        // 138
    };
    static_assert(offsetof(ContentBase125cf90, unk0F8) == 0xF8, "ContentBase125cf90::unk0F8 offset");
    static_assert(offsetof(ContentBase125cf90, unk10C) == 0x10C, "ContentBase125cf90::unk10C offset");
    static_assert(offsetof(ContentBase125cf90, unk138) == 0x138, "ContentBase125cf90::unk138 offset");
}

// What the online service says about a piece of user content.
struct ContentRecord125cf90
{
    std::uint64_t unk0000[0xF8];   // 0000
    std::uint8_t  unk07C0;         // 07C0
    bool          unk07C1;         // 07C1
    std::uint8_t  unk07C2;         // 07C2
    bool          unk07C3;         // 07C3
    std::uint8_t  unk07C4[3];      // 07C4
    bool          unk07C7;         // 07C7
    bool          unk07C8;         // 07C8
    std::uint64_t unk07D0[0x9EF];  // 07D0
    std::uint64_t unk5748;         // 5748
};
static_assert(offsetof(ContentRecord125cf90, unk07C7) == 0x7C7, "ContentRecord125cf90::unk07C7 offset");
static_assert(offsetof(ContentRecord125cf90, unk5748) == 0x5748, "ContentRecord125cf90::unk5748 offset");

// callee at 0x1292260
void ReadLists1292260(const ContentRecord125cf90& a_record, std::uint64_t* a_unk088, std::uint64_t* a_unk098, std::uint64_t* a_unk0B0, std::uint64_t* a_unk138);

namespace BSPlatform
{
    class BSUserContent : public ContentBase125cf90
    {
    public:
        explicit BSUserContent(const ContentRecord125cf90& a_record);  // compared: 0x125cf90
        ~BSUserContent() override;

        void ReadTexts(const ContentRecord125cf90& a_record);  // callee at 0x126ae70
    };
}
