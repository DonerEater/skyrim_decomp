// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Writer.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_writer.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, from src/lib_json/json_writer.cpp at 9cb88d2c, MIT; changed: the comments, and the constructor of StreamWriter, which is not compared here, marked inline
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_2_o2.cpp:38 resembles valueToString, StyledWriter::write (:239) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_gs.cpp:46 resembles StyledWriter::writeWithIndent (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a35f0.cpp:1842 resembles StyledStreamWriter::writeIndent (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148a370.cpp:1886 resembles StreamWriter::StreamWriter, BuiltStyledStreamWriter::BuiltStyledStreamWriter (:1907) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a34b0.cpp:1888 resembles BuiltStyledStreamWriter::writeIndent (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa7afa0 Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter
// 0xa91400 Json::valueToString
// 0xa91700 Json::StyledWriter::write
// 0xa935a0 Json::BuiltStyledStreamWriter::writeIndent
// 0xa935f0 Json::StyledStreamWriter::writeIndent
// 0xa95610 Json::StyledWriter::writeWithIndent
// CI hash: 0xa7afa0 ??0BuiltStyledStreamWriter@Json@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Enum@CommentStyle@1@000@Z
// CI hash: 0xa91400 ?valueToString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z
// CI hash: 0xa91700 ?write@StyledWriter@Json@@UEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVValue@2@@Z
// CI hash: 0xa935a0 ?writeIndent@BuiltStyledStreamWriter@Json@@AEAAXXZ
// CI hash: 0xa935f0 ?writeIndent@StyledStreamWriter@Json@@AEAAXXZ
// CI hash: 0xa95610 ?writeWithIndent@StyledWriter@Json@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
#include "Writer_a7afa0.h"

namespace Json {
// Writes a truth value as a text.
// json_writer.cpp:137
// literal: LIBRARY
std::string valueToString(bool value) { return value ? "true" : "false"; }

// Writes a whole document as an indented text.
// json_writer.cpp:358
std::string StyledWriter::write(const Value& root) {
  // literal: OBSERVED; empty string
  document_ = "";
  addChildValues_ = false;
  // literal: OBSERVED; empty string
  indentString_ = "";
  writeCommentBeforeValue(root);
  writeValue(root);
  writeCommentAfterValueOnSameLine(root);
  // literal: LIBRARY
  document_ += "\n";
  return document_;
}

// Starts a line and writes a text in it.
// json_writer.cpp:517
void StyledWriter::writeWithIndent(const std::string& value) {
  writeIndent();
  document_ += value;
}

// Starts a line.
// json_writer.cpp:719
void StyledStreamWriter::writeIndent() {
  // blep intended this to look at the so-far-written string
  // to determine whether we are already indented, but
  // with a stream we cannot do that. So we rely on some saved state.
  // The caller checks indented_.
  *document_ << '\n' << indentString_;
}

// Starts without a stream.
// json_writer.cpp:1060
inline StreamWriter::StreamWriter()
    : sout_(NULL)
{
}

// Takes the settings of the writer.
// json_writer.cpp:823
BuiltStyledStreamWriter::BuiltStyledStreamWriter(
      std::string const& indentation,
      CommentStyle::Enum cs,
      std::string const& colonSymbol,
      std::string const& nullSymbol,
      std::string const& endingLineFeedSymbol)
  : rightMargin_(74)
  , indentation_(indentation)
  , cs_(cs)
  , colonSymbol_(colonSymbol)
  , nullSymbol_(nullSymbol)
  , endingLineFeedSymbol_(endingLineFeedSymbol)
  , addChildValues_(false)
  , indented_(false)
{
}

// Starts a line, unless the document has no indentation at all.
// json_writer.cpp:995
void BuiltStyledStreamWriter::writeIndent() {
  // blep intended this to look at the so-far-written string
  // to determine whether we are already indented, but
  // with a stream we cannot do that. So we rely on some saved state.
  // The caller checks indented_.

  if (!indentation_.empty()) {
    // In this case, drop newlines too.
    *sout_ << '\n' << indentString_;
  }
}
}  // namespace Json
