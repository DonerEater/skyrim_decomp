// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, one of its files was partly seen, the others not opened).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_writer.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414897c0.cpp:770 resembles StreamWriterBuilder::StreamWriterBuilder (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148ad60.cpp:784 resembles operator<< (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149fc10.cpp:1912 resembles StreamWriterBuilder::setDefaults (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a34b0.cpp:1888 resembles BuiltStyledStreamWriter::writeIndent, BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine (:1901) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a3840.cpp:1901 resembles BuiltStyledStreamWriter::writeCommentBeforeValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_8_o2.cpp:229 resembles BuiltStyledStreamWriter::hasCommentForValue, BuiltStyledStreamWriter::isMultineArray (:244) (a search for the name isMultineArray showed the first 30 lines of this file and the nine lines with that name; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_1_o2.cpp:215 resembles StreamWriterBuilder::validate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_gs.cpp:122 resembles BuiltStyledStreamWriter::pushValue, BuiltStyledStreamWriter::writeWithIndent (:136), BuiltStyledStreamWriter::indent (:144), BuiltStyledStreamWriter::writeArrayValue (:162) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_o2.cpp:38 resembles valueToString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_gs.cpp:237 resembles BuiltStyledStreamWriter::writeValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// StreamWriterBuilder: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Value, asLargestInt, asLargestUInt, getComment, getMemberNames, getString, hasComment, isArray, isObject, size, type: from unmapped/support/Value_a7b1d0.h, labelled there
// All, BuiltStyledStreamWriter, CommentStyle, Factory, None, StreamWriter, StreamWriterPtr, newStreamWriter, valueToQuotedStringN: from unmapped/support/Writer.h, labelled there
#pragma once

#include "Value_a7b1d0.h"
#include "Writer.h"
