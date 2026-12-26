// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Reader.h and unmapped/support/Value_a7b1d0.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, its files were not opened while drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_reader.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141488cc0.cpp:870 resembles OurCharReader::parse (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148f4e0.cpp:862 resembles OurReader::addError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148f590.cpp:734 resembles Reader::addError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492120.cpp:209 resembles OurReader::currentValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414925a0.cpp:209 resembles Reader::currentValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492a20.cpp:230 resembles OurReader::decodeNumber (:283) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492d30.cpp:230 resembles Reader::decodeNumber (:283) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141494710.cpp:873 resembles OurReader::decodeUnicodeEscapeSequence (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414948e0.cpp:1935 resembles Reader::decodeUnicodeEscapeSequence (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414969e0.cpp:862 resembles OurReader::getLocationLineAndColumn (:882) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141496b10.cpp:734 resembles Reader::getLocationLineAndColumn (:754) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141497210.cpp:13 resembles getValidReaderKeys (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141499790.cpp:734 resembles normalizeEOL (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141499a40.cpp:961 resembles OurReader::parse (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141499cf0.cpp:118 resembles Reader::parse (:126, :135) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149a3b0.cpp:866 resembles OurReader::pushError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149a4c0.cpp:866 resembles OurReader::pushError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149a5c0.cpp:738 resembles Reader::pushError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149a6d0.cpp:738 resembles Reader::pushError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_2_gs.cpp:135 resembles OurReader::decodeDouble, Reader::decodeDouble (:246) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_3_gs.cpp:250 resembles OurReader::decodeString (:380), OurReader::decodeUnicodeCodePoint (:316), Reader::decodeString (:680, :810), Reader::decodeUnicodeCodePoint (:746) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_6_gs.cpp:53 resembles OurReader::getFormattedErrorMessages, Reader::getFormattedErrorMessages (:114) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_7_gs.cpp:75 resembles Reader::getStructuredErrors (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_9_o2.cpp:142 resembles OurFeatures::all, CharReaderBuilder::newCharReader (:242) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_a_gs.cpp:23 resembles parseFromStream (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_b_gs.cpp:178 resembles OurReader::addErrorAndRecover, OurReader::skipSpaces (:183), OurReader::readArray (:208), Reader::addErrorAndRecover (:414), Reader::skipSpaces (:419), Reader::readArray (:444) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_b_o2.cpp:19 resembles OurReader::getNextChar, OurReader::readCStyleComment (:23), OurReader::readCppStyleComment (:31), containsNewLine (:54), OurReader::readComment (:61), Reader::getNextChar (:99), Reader::readCStyleComment (:103), Reader::readCppStyleComment (:111), Reader::readComment (:141), OurReader::readNumber (:182) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_c_gs.cpp:238 resembles OurReader::readObject, Reader::readObject (:515) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_d_gs.cpp:361 resembles OurReader::readValue, Reader::readValue (:797) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_d_o2.cpp:30 resembles OurReader::readString, Reader::readString (:68), OurReader::readStringSingleQuote (:106), OurReader::match (:178), Reader::match (:340), Reader::readToken (:360) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_f_o2.cpp:835 resembles OurReader::readToken, OurReader::skipCommentTokens (:912) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_0_o2.cpp:143 resembles Reader::skipCommentTokens (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_1_o2.cpp:123 resembles CharReaderBuilder::validate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// Reader: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Char, CharReader, CharReaderBuilder, ErrorInfo, Factory, Location, StructuredError, Token, TokenType, allowComments_, allowDroppedNullPlaceholders_, allowNumericKeys_, allowSingleQuotes_, codePointToUTF8, empty, end_, extra_, failIfExtra_, message_, offset_limit, offset_start, pop, push, rejectDupKeys_, stackLimit_, start_, strictRoot_, token_, top, type_: from unmapped/support/Reader.h, labelled there
// Value, asInt, asString, getMemberNames, getOffsetLimit, getOffsetStart, isArray, isMember, isObject, setComment, setOffsetLimit, setOffsetStart, size, swapPayload: from unmapped/support/Value_a7b1d0.h, labelled there
// surrogatePairMessage: GUESS(low); our name for a message of the library
#pragma once

#include "Reader.h"
#include "Value_a7b1d0.h"

namespace Json {
// Messages of the library that the publication screen refuses as text, declared by their address.
extern const char surrogatePairMessage[80];  // external: 0x19b5d50
}  // namespace Json
