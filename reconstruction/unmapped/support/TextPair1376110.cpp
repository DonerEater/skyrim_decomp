// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; the constructor of a text follows the merged unmapped/support/InlineText_13d8820.cpp, with wide characters, another room and another append callee.
// SPDX-License-Identifier: CC0-1.0
// 0x1376110 TextPair1376110::TextPair1376110
// CI hash: 0x1376110 ??0TextPair1376110@@QEAA@PEB_WAEBQEB_W@Z
// Adapted bodies: the constructors of the two texts and CopyText1376110, from reconstruction/unmapped/support/InlineText_13d8820.cpp
// kWarningLevel, CopyText1376110, Room, a_target: GUESS(low)
#include "TextPair1376110.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Puts a copy of a_text into a_target. A null a_text leaves a_target as it is and logs a warning.
template <std::size_t Room>
inline void CopyText1376110(InlineText<wchar_t, Room>& a_target, const wchar_t* a_text)
{
    if (!a_text) {
        if (!Function128c360(gLogChannel_20d5024, kWarningLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarningLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    } else {
        a_target.Append(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text));
    }
}

// Starts empty, then takes a copy of a_text.
// inline: the function at 0x1376110 contains this body.
template <>
inline InlineText<wchar_t, 0x30>::InlineText(const wchar_t* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();
    CopyText1376110(*this, a_text);
}

// The same for the long text.
// inline: the function at 0x1376110 contains this body.
template <>
inline InlineText<wchar_t, 0xFD0>::InlineText(const wchar_t* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();
    CopyText1376110(*this, a_text);
}

// Copies the first text, then the second.
TextPair1376110::TextPair1376110(const wchar_t* a_first, const wchar_t* const& a_second) :
    first(a_first),
    second(a_second)
{
}
