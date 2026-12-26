// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Reader.h and unmapped/support/Value_a7b1d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_reader.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, from src/lib_json/json_reader.cpp at 9cb88d2c, MIT; changed: nothing but the comments
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141489520.cpp:1834 resembles Reader::Reader (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141488d10.cpp:1962 resembles OurReader::OurReader (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141488a00.cpp:771 resembles CharReaderBuilder::CharReaderBuilder (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa7b100 Json::CharReaderBuilder::CharReaderBuilder
// 0xa7b240 Json::OurReader::OurReader
// 0xa7b5c0 Json::Reader::Reader
// CI hash: 0xa7b100 ??0CharReaderBuilder@Json@@QEAA@XZ
// CI hash: 0xa7b240 ??0OurReader@Json@@QEAA@AEBVOurFeatures@1@@Z
// CI hash: 0xa7b5c0 ??0Reader@Json@@QEAA@AEBVFeatures@1@@Z
#include "Reader_a7b100.h"

namespace Json {
// Starts without a document.
// json_reader.cpp:77
Reader::Reader(const Features& features)
    : errors_(), document_(), begin_(), end_(), current_(), lastValueEnd_(),
      lastValue_(), commentsBefore_(), features_(features), collectComments_() {
}

// complete copy of Read impl, for OurReader

// Starts without a document.
// json_reader.cpp:1055
OurReader::OurReader(OurFeatures const& features)
    : errors_(), document_(), begin_(), end_(), current_(), lastValueEnd_(),
      lastValue_(), commentsBefore_(), features_(features), collectComments_() {
}

// Starts with the default settings.
// json_reader.cpp:1887
CharReaderBuilder::CharReaderBuilder()
{
  setDefaults(&settings_);
}
}  // namespace Json
