// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, one of its files was partly seen, the others not opened).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_tool.h and src/lib_json/json_value.cpp and src/lib_json/json_writer.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414948e0.cpp:1846 resembles codePointToUTF8, uintToString (:1891), fixNumericLocale (:1904) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a0d60.cpp:737 resembles Value::toStyledString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a35f0.cpp:1842 resembles StyledStreamWriter::writeIndent, StyledStreamWriter::writeCommentAfterValueOnSameLine (:1851) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a36f0.cpp:1843 resembles StyledWriter::writeCommentAfterValueOnSameLine (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a3960.cpp:1851 resembles StyledStreamWriter::writeCommentBeforeValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a3a80.cpp:1843 resembles StyledWriter::writeCommentBeforeValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_7_gs.cpp:231 resembles Value::isConvertibleTo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_8_o2.cpp:297 resembles StyledStreamWriter::hasCommentForValue, StyledStreamWriter::isMultineArray (:308), StyledWriter::hasCommentForValue (:365), StyledWriter::isMultineArray (:375) (a search for the name isMultineArray showed the first 30 lines of this file and the nine lines with that name; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_9_gs.cpp:107 resembles StreamWriterBuilder::newStreamWriter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_gs.cpp:31 resembles valueToString, StyledStreamWriter::pushValue (:250), StyledStreamWriter::writeWithIndent (:259), StyledStreamWriter::indent (:265), StyledStreamWriter::writeArrayValue (:281) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_o2.cpp:38 resembles valueToString, StyledWriter::write (:239) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_gs.cpp:39 resembles StyledWriter::pushValue, StyledWriter::writeWithIndent (:46), StyledWriter::writeArrayValue (:66) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_o2.cpp:77 resembles StyledWriter::writeIndent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_4_gs.cpp:81 resembles FastWriter::writeValue, StyledStreamWriter::writeValue (:224) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_5_gs.cpp:120 resembles StyledWriter::writeValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// Writer: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// asLargestInt, asLargestUInt, asString, getComment, getMemberNames, getString, hasComment, isArray, isObject, size, type: from unmapped/support/Value_a7b1d0.h, labelled there
// All, CommentStyle, Enum, None, StreamWriterBuilder, valueToQuotedString, valueToQuotedStringN: from unmapped/support/Writer.h, labelled there
#pragma once

#include "Value_a7b1d0.h"
#include "Writer.h"
