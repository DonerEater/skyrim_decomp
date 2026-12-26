// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community and sibling declarations through the included BSString_10d710.h; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSMarketplaceImage, BSPlatform::BSBNETImage: EXE_RTTI
// IsSameImage, HasText, Unk01, Unk02, Unk03, Unk06, unk08, unk10, unk14, unk18, shared, firstText, secondText, EqualsNoCase12ebc50, current, a_other, a_string, a_text, other: GUESS(low)
// BSString: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string.h>

#include "bscore/BSString_10d710.h"

// Reports whether a_string holds a_text, whatever the case of the letters; a null text equals an unset string. The same steps as
// BSStringT::EqualsNoCase in skyrim_shared/forms/TESIdleForm_3b8110.h.
inline bool EqualsNoCase12ebc50(const BSString& a_string, const char* a_text)
{
    const char* const current = a_string.c_str();
    if (a_text)
    {
        if (_stricmp(current, a_text) == 0)
        {
            return true;
        }
    }
    else if (!a_string._data)
    {
        return true;
    }
    return false;
}

namespace BSPlatform
{
    // An image that is loaded from the network.
    class BSBNETImage
    {
    public:
        virtual bool HasText();                                       // 00
        virtual void Unk01();                                         // 01
        virtual void Unk02();                                         // 02
        virtual void Unk03();                                         // 03
        virtual bool IsSameImage(const BSBNETImage* a_other) const;  // 04
        virtual ~BSBNETImage();                                       // 05
        virtual void Unk06();                                         // 06

        std::uint64_t         unk08;   // 08
        std::uint32_t         unk10;   // 10
        std::uint32_t         unk14;   // 14
        std::uint64_t         unk18;   // 18
        std::shared_ptr<void> shared;  // 20
    };
    static_assert(sizeof(BSBNETImage) == 0x30, "BSBNETImage size");

    // An image of the marketplace, which two texts tell apart.
    class BSMarketplaceImage : public BSBNETImage
    {
    public:
        // Reports whether the first text is set.
        bool HasText() override;  // 00
        void Unk01() override;    // 01
        void Unk02() override;    // 02
        void Unk03() override;    // 03
        // Reports whether a_other is an image of the marketplace too and has the same two texts.
        bool IsSameImage(const BSBNETImage* a_other) const override;  // 04; compared: 0x12ebc50
        ~BSMarketplaceImage() override;                               // 05
        void Unk06() override;                                        // 06

        BSString firstText;   // 30
        BSString secondText;  // 40
    };
    static_assert(offsetof(BSMarketplaceImage, firstText) == 0x30, "BSMarketplaceImage::firstText offset");
    static_assert(sizeof(BSMarketplaceImage) == 0x50, "BSMarketplaceImage size");
}
