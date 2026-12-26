// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged unit 0x1301ba0).
// Code origin: written from the pinned image listing; the form of the comparisons and the warning follow the merged unit 0x1301ba0, which cites the sibling.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1302010 RegionalLanguageStringToEnum
// CI hash: 0x1302010 ?RegionalLanguageStringToEnum@@YA?AW4Language@@PEBD@Z
// Adapted bodies: RegionalLanguageStringToEnum, from ParseLanguage_1301ba0 (reconstruction/unmapped/support/FreeFunction_1301ba0.cpp)
#include "FreeFunction_1302010.h"

#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// Compares the text with the codes of every language, ignoring case; unknown text is reported in the log.
Language RegionalLanguageStringToEnum(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kSimplifiedChineseCode_1ae7148) == 0)
    {
        return Language::ChineseSimplified;
    }
    if (CompareNoCase_128eb20(a_name, kTraditionalChineseCode_1ae7164) == 0)
    {
        return Language::ChineseTraditional;
    }
    if (CompareNoCase_128eb20(a_name, kEnglishCode_1ae7038) == 0 ||
        CompareNoCase_128eb20(a_name, kEnglishRegion_1ae703c) == 0 ||
        CompareNoCase_128eb20(a_name, kCanadianEnglishCode_1ae7044) == 0)
    {
        return Language::English;
    }
    if (CompareNoCase_128eb20(a_name, kBritishEnglishCode_1ae7058) == 0)
    {
        return Language::BritishEnglish;
    }
    if (CompareNoCase_128eb20(a_name, kFrenchCode_1ae704c) == 0 ||
        CompareNoCase_128eb20(a_name, kFrenchRegion_1ae7070) == 0)
    {
        return Language::French;
    }
    if (CompareNoCase_128eb20(a_name, kCanadianFrenchCode_1ae7080) == 0)
    {
        return Language::CanadianFrench;
    }
    if (CompareNoCase_128eb20(a_name, kGermanCode_1ae7098) == 0 ||
        CompareNoCase_128eb20(a_name, kGermanRegion_1ae709c) == 0)
    {
        return Language::German;
    }
    if (CompareNoCase_128eb20(a_name, kItalianCode_1ae70ac) == 0 ||
        CompareNoCase_128eb20(a_name, kItalianRegion_1ae70b0) == 0)
    {
        return Language::Italian;
    }
    if (CompareNoCase_128eb20(a_name, kJapaneseCode_1ae712c) == 0 ||
        CompareNoCase_128eb20(a_name, kJapaneseRegion_1ae7184) == 0)
    {
        return Language::Japanese;
    }
    if (CompareNoCase_128eb20(a_name, kKoreanCode_1ae716c) == 0 ||
        CompareNoCase_128eb20(a_name, kKoreanRegion_1ae71a4) == 0)
    {
        return Language::Korean;
    }
    if (CompareNoCase_128eb20(a_name, kLatinAmericanSpanishRegion_1ae70e8) == 0 ||
        CompareNoCase_128eb20(a_name, kMexicanSpanishCode_1ae70f0) == 0)
    {
        return Language::LatinAmericanSpanish;
    }
    if (CompareNoCase_128eb20(a_name, kPolishCode_1ae7194) == 0 ||
        CompareNoCase_128eb20(a_name, kPolishRegion_1ae71ac) == 0)
    {
        return Language::Polish;
    }
    if (CompareNoCase_128eb20(a_name, kPortugueseCode_1ae70dc) == 0 ||
        CompareNoCase_128eb20(a_name, kPortugueseRegion_1ae7110) == 0)
    {
        return Language::Portuguese;
    }
    if (CompareNoCase_128eb20(a_name, kBrazilianPortugueseCode_1ae7124) == 0)
    {
        return Language::BrazilianPortuguese;
    }
    if (CompareNoCase_128eb20(a_name, kRussianCode_1ae71bc) == 0 ||
        CompareNoCase_128eb20(a_name, kRussianRegion_1ae71c0) == 0)
    {
        return Language::Russian;
    }
    if (CompareNoCase_128eb20(a_name, kSpanishCode_1ae70c0) == 0 ||
        CompareNoCase_128eb20(a_name, kSpanishRegion_1ae70c4) == 0 ||
        CompareNoCase_128eb20(a_name, kAmericanSpanishCode_1ae70cc) == 0)
    {
        return Language::Spanish;
    }
    if (CompareNoCase_128eb20(a_name, kTurkishCode_1ae71d0) == 0 ||
        CompareNoCase_128eb20(a_name, kTurkishRegion_1ae71d4) == 0)
    {
        return Language::Turkish;
    }

    // Log a warning with the unknown text, unless the channel filters it out.
    constexpr int kWarning = 3;
    if (!Function128c360(gLogChannel_20d5040, kWarning))
    {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kWarning)
        {
            Obj12d7c70::Function12d7c70(kWarning, kUnknownRegionalLanguageFormat_1ae7218, a_name);
        }
        if (Function128c1a0(kWarning, gLogChannel_20d5040))
        {
            Obj12d7cb0::Function12d7cb0(kWarning, kUnknownRegionalLanguageFormat_1ae7218, a_name);
        }
    }
    return Language::Unknown;
}
