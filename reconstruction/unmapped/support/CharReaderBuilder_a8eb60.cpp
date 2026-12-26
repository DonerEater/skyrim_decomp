// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Reader.h and unmapped/support/Value_a7b1d0.h, labelled there; the copy of it in the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_reader.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa8eb60 Json::CharReaderBuilder::setDefaults
// CI hash: 0xa8eb60 ?setDefaults@CharReaderBuilder@Json@@SAXPEAVValue@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149f970.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492a20.cpp:1 holds the same library text as Value::Value; the text here is from JsonCpp
// Adapted bodies: Json::CharReaderBuilder::setDefaults, from src/lib_json/json_reader.cpp at 9cb88d2c, MIT; Json::Value::Value(Int), from src/lib_json/json_value.cpp at 9cb88d2c, MIT.
#include "CharReaderBuilder_a8eb60.h"

namespace Json {
// Holds a whole number. Adapted from src/lib_json/json_value.cpp at 9cb88d2c, MIT.
inline Value::Value(Int value) {
  initBasic(intValue);
  value_.int_ = value;
}

// Gives every option of the reader its default.
void CharReaderBuilder::setDefaults(Json::Value* settings)
{
  // literal: LIBRARY
  (*settings)["collectComments"] = true;
  // literal: LIBRARY
  (*settings)["allowComments"] = true;
  // literal: LIBRARY
  (*settings)["strictRoot"] = false;
  // literal: LIBRARY
  (*settings)["allowDroppedNullPlaceholders"] = false;
  // literal: LIBRARY
  (*settings)["allowNumericKeys"] = false;
  // literal: LIBRARY
  (*settings)["allowSingleQuotes"] = false;
  // literal: LIBRARY
  (*settings)["stackLimit"] = 1000;
  // literal: LIBRARY
  (*settings)["failIfExtra"] = false;
  // literal: LIBRARY
  (*settings)["rejectDupKeys"] = false;
}
}  // namespace Json
