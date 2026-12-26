// Source exposure: mixed (the pinned image listing; the declarations of the included Language.h).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegionalLanguageStringToEnum: OBSERVED; the warning that the function writes starts with this name
// kEnglishRegion_1ae703c, kCanadianEnglishCode_1ae7044, kFrenchRegion_1ae7070, kGermanRegion_1ae709c, kItalianRegion_1ae70b0, kJapaneseRegion_1ae7184, kKoreanRegion_1ae71a4, kLatinAmericanSpanishRegion_1ae70e8, kMexicanSpanishCode_1ae70f0, kPolishRegion_1ae71ac, kPortugueseRegion_1ae7110, kRussianRegion_1ae71c0, kSpanishRegion_1ae70c4, kAmericanSpanishCode_1ae70cc, kTurkishRegion_1ae71d4: GUESS(low); named after the codes
// kUnknownRegionalLanguageFormat_1ae7218, a_name: GUESS(low)
// Language and the other codes: declared and labelled in Language.h
#pragma once

#include "Language.h"

// The codes that name a region too, beside the short ones of Language.h.
extern const char kEnglishRegion_1ae703c[];  // data at 0x1ae703c
extern const char kCanadianEnglishCode_1ae7044[];  // data at 0x1ae7044
extern const char kFrenchRegion_1ae7070[];  // data at 0x1ae7070
extern const char kGermanRegion_1ae709c[];  // data at 0x1ae709c
extern const char kItalianRegion_1ae70b0[];  // data at 0x1ae70b0
extern const char kJapaneseRegion_1ae7184[];  // data at 0x1ae7184
extern const char kKoreanRegion_1ae71a4[];  // data at 0x1ae71a4
extern const char kLatinAmericanSpanishRegion_1ae70e8[];  // data at 0x1ae70e8
extern const char kMexicanSpanishCode_1ae70f0[];  // data at 0x1ae70f0
extern const char kPolishRegion_1ae71ac[];  // data at 0x1ae71ac
extern const char kPortugueseRegion_1ae7110[];  // data at 0x1ae7110
extern const char kRussianRegion_1ae71c0[];  // data at 0x1ae71c0
extern const char kSpanishRegion_1ae70c4[];  // data at 0x1ae70c4
extern const char kAmericanSpanishCode_1ae70cc[];  // data at 0x1ae70cc
extern const char kTurkishRegion_1ae71d4[];  // data at 0x1ae71d4

// The text of the warning about an unknown language.
extern const char kUnknownRegionalLanguageFormat_1ae7218[];  // data at 0x1ae7218

// Finds the language with this code, with or without a region.
Language RegionalLanguageStringToEnum(const char* a_name);  // compared: 0x1302010
