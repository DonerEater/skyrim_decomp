// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Writer.h and unmapped/support/Value_a7b1d0.h, labelled there; the copy of it in the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_writer.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa8ee00 Json::StreamWriterBuilder::setDefaults
// CI hash: 0xa8ee00 ?setDefaults@StreamWriterBuilder@Json@@SAXPEAVValue@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149fc10.cpp:1
// Adapted bodies: Json::StreamWriterBuilder::setDefaults, from src/lib_json/json_writer.cpp at 9cb88d2c, MIT.
#include "StreamWriterBuilder_a8ee00.h"

namespace Json {
// Gives every option of the writer its default.
void StreamWriterBuilder::setDefaults(Json::Value* settings)
{
  // literal: LIBRARY
  (*settings)["commentStyle"] = "All";
  // literal: LIBRARY
  (*settings)["indentation"] = "\t";
  // literal: LIBRARY
  (*settings)["enableYAMLCompatibility"] = false;
  // literal: LIBRARY
  (*settings)["dropNullPlaceholders"] = false;
}
}  // namespace Json
