// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value.h, unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, one of its files was partly seen, the others not opened).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp and src/lib_json/json_valueiterator.inl and src/lib_json/json_writer.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:79 resembles CZString::~CZString, CZString::operator== (:86), CZString::operator< (:98) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141494c60.cpp:1836 resembles throwRuntimeError (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141498920.cpp:1898 resembles CZString::CZString (:1908) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149e360.cpp:1946 resembles Value::removeIndex (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149e6f0.cpp:1947 resembles Value::removeMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_8_o2.cpp:1455 resembles Path::makePath, Path::addPathInArg (:1497), Path::Path (:1527) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_9_o2.cpp:340 resembles Value::Value (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_a_o2.cpp:1248 resembles Value::operator== (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_b_o2.cpp:410 resembles Value::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_c_o2.cpp:286 resembles Value::operator< (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_0_o2.cpp:55 resembles Value::asBool, Value::asDouble (:197), Value::asFloat (:265) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_6_o2.cpp:169 resembles Value::find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_8_o2.cpp:57 resembles IsIntegral, Value::isInt64 (:61), Value::isInt (:108), Value::isUInt (:498) (a search for the name isMultineArray showed the first 30 lines of this file and the nine lines with that name; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_9_o2.cpp:65 resembles ValueIteratorBase::memberName (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_e_o2.cpp:536 resembles Value::resize, Value::isValidIndex (:574), Path::resolve (:602) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_f_o2.cpp:305 resembles Value::resolveReference (:554), Value::setComment (:695) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_o2.cpp:111 resembles writeString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// Value: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// ArrayIndex, CommentInfo, CommentPlacement, DuplicationPolicy, InRange, Int64, Kind, LargestUInt, UInt, UInt64, ValueIteratorBase, allocated_, begin, bool_, c_str, comment_, comments_, const_iterator, cstr_, decodePrefixedString, duplicateOnCopy, index_, int_, iterator, kSlash, key_, kindIndex, kindKey, kind_, length_, limit_, map_, maxInt, noDuplication, nullRef, policy_, real_, releaseStringValue, start_, storage_, string_, type_, uint_, value_, value_type: from unmapped/support/Value.h, labelled there
// isArray, isObject, size: from unmapped/support/Value_a7b1d0.h, labelled there
// Factory, StreamWriter, StreamWriterPtr, newStreamWriter, write: from unmapped/support/Writer.h, labelled there
// duplicateStringValueMessage, duplicateAndPrefixMessage, setCommentMessage: GUESS(low); our names for messages of the library
#pragma once

#include "Value.h"
#include "Value_a7b1d0.h"
#include "Writer.h"

namespace Json {
// Messages of the library that the publication screen refuses as text, declared by their address.
extern const char duplicateStringValueMessage[79];  // external: 0x19b5fa0
extern const char duplicateAndPrefixMessage[88];  // external: 0x19b6080
extern const char setCommentMessage[57];  // external: 0x19b6138
}  // namespace Json
