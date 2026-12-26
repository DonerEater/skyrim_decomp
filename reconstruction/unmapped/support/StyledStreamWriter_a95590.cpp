// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Writer.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: adapted from JsonCpp src/lib_json; adapted bodies: Json::StyledStreamWriter::writeWithIndent.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa95590 Json::StyledStreamWriter::writeWithIndent
// CI hash: 0xa95590 ?writeWithIndent@StyledStreamWriter@Json@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: Json::StyledStreamWriter::writeWithIndent, from src/lib_json at 9cb88d2c, MIT.
// StyledStreamWriter::writeIndent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports StyledStreamWriter::writeIndent as similar to src/f4global/f4g_1414a35f0.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a35f0.cpp (CC0-1.0)
// StyledStreamWriter::writeWithIndent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports StyledStreamWriter::writeWithIndent as similar to src/f4staging/f4blk_1414a0000_2_gs.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_gs.cpp (CC0-1.0)
#include "StyledStreamWriter_a95590.h"

namespace Json {

// Writes a text on a new line.
inline void StyledStreamWriter::writeIndent() {
  // blep intended this to look at the so-far-written string
  // to determine whether we are already indented, but
  // with a stream we cannot do that. So we rely on some saved state.
  // The caller checks indented_.
  *document_ << '\n' << indentString_;
}

// Writes a text on a new line.
// Writes a text on a new line.
void StyledStreamWriter::writeWithIndent(const std::string& value) {
  if (!indented_) writeIndent();
  *document_ << value;
  indented_ = false;
}

}  // namespace Json
