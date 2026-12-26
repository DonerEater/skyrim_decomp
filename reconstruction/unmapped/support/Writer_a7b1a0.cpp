// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_tool.h and src/lib_json/json_value.cpp and src/lib_json/json_writer.cpp.
// JSON_ASSERT_AT line arguments: OBSERVED; the line numbers were read from the pinned image
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, from src/lib_json/json_tool.h and src/lib_json/json_value.cpp and src/lib_json/json_writer.cpp at 9cb88d2c, MIT; changed: conditional blocks resolved, the line of an assertion given as an argument, slash and backslash characters named, static of file-local functions dropped or replaced by inline, helpers that are not compared marked inline, the constructor of FastWriter left empty (emission helper), std::string::append declared as an extern template, codePointToUTF8 not static (upstream has it static inline). The origin check finds bodies of the same library in momusdigital/f4_decomp too: see the Sibling source lines in Writer_a7b1a0.h.
// 0xa7b9a0 Json::StyledStreamWriter::StyledStreamWriter
// 0xa7c450 Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter
// 0xa7e220 Json::FastWriter::`scalar deleting destructor'
// 0xa81710 Json::codePointToUTF8
// 0xa86df0 Json::Value::isConvertibleTo
// 0xa873a0 Json::StyledStreamWriter::isMultineArray
// 0xa87520 Json::StyledWriter::isMultineArray
// 0xa88210 Json::StreamWriterBuilder::newStreamWriter
// 0xa8f610 Json::Value::toStyledString
// 0xa8f880 Json::StyledWriter::unindent
// 0xa91120 Json::valueToString
// 0xa91220 Json::valueToString
// 0xa91320 Json::valueToString
// 0xa91570 Json::FastWriter::write
// 0xa91640 Json::StyledStreamWriter::write
// 0xa91c90 Json::StyledStreamWriter::writeArrayValue
// 0xa920b0 Json::StyledWriter::writeArrayValue
// 0xa929c0 Json::StyledStreamWriter::writeCommentAfterValueOnSameLine
// 0xa92bd0 Json::StyledWriter::writeCommentAfterValueOnSameLine
// 0xa93150 Json::StyledStreamWriter::writeCommentBeforeValue
// 0xa93320 Json::StyledWriter::writeCommentBeforeValue
// 0xa93630 Json::StyledWriter::writeIndent
// 0xa93fd0 Json::FastWriter::writeValue
// 0xa945b0 Json::StyledStreamWriter::writeValue
// 0xa94cc0 Json::StyledWriter::writeValue
// CI hash: 0xa7b9a0 ??0StyledStreamWriter@Json@@QEAA@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// CI hash: 0xa7c450 ??1BuiltStyledStreamWriter@Json@@UEAA@XZ
// CI hash: 0xa7e220 ??_GFastWriter@Json@@UEAAPEAXI@Z
// CI hash: 0xa81710 ?codePointToUTF8@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@I@Z
// CI hash: 0xa86df0 ?isConvertibleTo@Value@Json@@QEBA_NW4ValueType@2@@Z
// CI hash: 0xa873a0 ?isMultineArray@StyledStreamWriter@Json@@AEAA_NAEBVValue@2@@Z
// CI hash: 0xa87520 ?isMultineArray@StyledWriter@Json@@AEAA_NAEBVValue@2@@Z
// CI hash: 0xa88210 ?newStreamWriter@StreamWriterBuilder@Json@@UEBAPEAVStreamWriter@2@XZ
// CI hash: 0xa8f610 ?toStyledString@Value@Json@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
// CI hash: 0xa8f880 ?unindent@StyledWriter@Json@@AEAAXXZ
// CI hash: 0xa91120 ?valueToString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@N@Z
// CI hash: 0xa91220 ?valueToString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_J@Z
// CI hash: 0xa91320 ?valueToString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@Z
// CI hash: 0xa91570 ?write@FastWriter@Json@@UEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVValue@2@@Z
// CI hash: 0xa91640 ?write@StyledStreamWriter@Json@@QEAAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVValue@2@@Z
// CI hash: 0xa91c90 ?writeArrayValue@StyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa920b0 ?writeArrayValue@StyledWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa929c0 ?writeCommentAfterValueOnSameLine@StyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa92bd0 ?writeCommentAfterValueOnSameLine@StyledWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa93150 ?writeCommentBeforeValue@StyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa93320 ?writeCommentBeforeValue@StyledWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa93630 ?writeIndent@StyledWriter@Json@@AEAAXXZ
// CI hash: 0xa93fd0 ?writeValue@FastWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa945b0 ?writeValue@StyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa94cc0 ?writeValue@StyledWriter@Json@@AEAAXAEBVValue@2@@Z
// codePointToUTF8, cp, uintToString, fixNumericLocale, cs_str, UIntToStringBuffer, result, buffer, isNegative, ok, childValue, isArrayMultiLine, hasChildValue, isMultiLine, lineLength, last, iter, eyc, dnp, writer, value, current, begin, end, root, indentation, out, cs, colonSymbol, nullSymbol, endingLineFeedSymbol, other, len: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// index, it, name, comment, uintToStringBufferSize, str: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
#include "Writer_a7b1a0.h"

// noinline: the target calls this instantiation of std::string::append out of line in 0xa81710 and 0xa8f880 (callee 0x13a310).
extern template std::string& std::string::append(std::string::size_type, char);

namespace Json {
// Digits, sign and end of the largest number.
enum {
  uintToStringBufferSize = 3 * sizeof(LargestUInt) + 1
};

// Room for the digits of the largest number.
typedef char UIntToStringBuffer[uintToStringBufferSize];

// Writes a character number as UTF-8.
// json_tool.h:18
std::string codePointToUTF8(unsigned int cp) {
  std::string result;

  // based on description from http://en.wikipedia.org/wiki/UTF-8

  if (cp <= 0x7f) {
    result.resize(1);
    result[0] = static_cast<char>(cp);
  } else if (cp <= 0x7FF) {
    result.resize(2);
    result[1] = static_cast<char>(0x80 | (0x3f & cp));
    result[0] = static_cast<char>(0xC0 | (0x1f & (cp >> 6)));
  } else if (cp <= 0xFFFF) {
    result.resize(3);
    result[2] = static_cast<char>(0x80 | (0x3f & cp));
    result[1] = 0x80 | static_cast<char>((0x3f & (cp >> 6)));
    result[0] = 0xE0 | static_cast<char>((0xf & (cp >> 12)));
  } else if (cp <= 0x10FFFF) {
    result.resize(4);
    result[3] = static_cast<char>(0x80 | (0x3f & cp));
    result[2] = static_cast<char>(0x80 | (0x3f & (cp >> 6)));
    result[1] = static_cast<char>(0x80 | (0x3f & (cp >> 12)));
    result[0] = static_cast<char>(0xF0 | (0x7 & (cp >> 18)));
  }

  return result;
}

// Writes a number backwards from the end of a buffer.
// json_tool.h:63
inline void uintToString(LargestUInt value, char*& current) {
  *--current = 0;
  do {
    *--current = char(value % 10) + '0';
    value /= 10;
  } while (value != 0);
}

// Changes every comma of a number to a point.
// json_tool.h:76
inline void fixNumericLocale(char* begin, char* end) {
  while (begin < end) {
    if (*begin == ',') {
      *begin = '.';
    }
    ++begin;
  }
}

// Writes a signed number as a text.
// json_writer.cpp:67
std::string valueToString(LargestInt value) {
  UIntToStringBuffer buffer;
  char* current = buffer + sizeof(buffer);
  bool isNegative = value < 0;
  if (isNegative)
    value = -value;
  uintToString(LargestUInt(value), current);
  if (isNegative)
    *--current = '-';
  JSON_ASSERT_AT(current >= buffer, 4020);
  return current;
}

// Writes an unsigned number as a text.
// json_writer.cpp:80
std::string valueToString(LargestUInt value) {
  UIntToStringBuffer buffer;
  char* current = buffer + sizeof(buffer);
  uintToString(value, current);
  JSON_ASSERT_AT(current >= buffer, 4028);
  return current;
}

// Writes a floating-point number as a text, with a point in every locale.
// json_writer.cpp:100
std::string valueToString(double value) {
  // Allocate a buffer that is more than large enough to store the 16 digits of
  // precision requested below.
  char buffer[32];
  int len = -1;

// Print into the buffer. We need not request the alternative representation
// that always has a decimal point because JSON doesn't distingish the
// concepts of reals and integers.
                                                      // visual studio 2005 to
                                                      // avoid warning.
  len = sprintf_s(buffer, sizeof(buffer), "%.17g", value);
  JSON_ASSERT_AT(len >= 0, 4076);
  fixNumericLocale(buffer, buffer + len);
  return buffer;
}

// Writes a truth value as a text.
// json_writer.cpp:137
// Inline, not compared on its own: its body is part of 0xa93fd0, 0xa945b0 and 0xa94cc0.
inline std::string valueToString(bool value) { return value ? "true" : "false"; }

// Has nothing to free.
// json_writer.cpp:281
inline Writer::~Writer() {}

// json_writer.cpp:286
// emission helper, not compared: the deleting destructor of this class (0xa7e220) comes with it. The
// library's constructor sets three members; its body in the image (0xa7b1a0) is not in this change.
FastWriter::FastWriter() {}

// Writes a document in one line.
// json_writer.cpp:296
std::string FastWriter::write(const Value& root) {
  document_ = "";
  writeValue(root);
  if (!omitEndingLineFeed_)
    document_ += "\n";
  return document_;
}

// Adds a value to the text.
// json_writer.cpp:304
void FastWriter::writeValue(const Value& value) {
  switch (value.type()) {
  case nullValue:
    if (!dropNullPlaceholders_)
      document_ += "null";
    break;
  case intValue:
    document_ += valueToString(value.asLargestInt());
    break;
  case uintValue:
    document_ += valueToString(value.asLargestUInt());
    break;
  case realValue:
    document_ += valueToString(value.asDouble());
    break;
  case stringValue:
    document_ += valueToQuotedString(value.asCString());
    break;
  case booleanValue:
    document_ += valueToString(value.asBool());
    break;
  case arrayValue: {
    document_ += '[';
    int size = value.size();
    for (int index = 0; index < size; ++index) {
      if (index > 0)
        document_ += ',';
      writeValue(value[index]);
    }
    document_ += ']';
  } break;
  case objectValue: {
    Value::Members members(value.getMemberNames());
    document_ += '{';
    for (Value::Members::iterator it = members.begin(); it != members.end();
         ++it) {
      const std::string& name = *it;
      if (it != members.begin())
        document_ += ',';
      document_ += valueToQuotedStringN(name.data(), name.length());
      document_ += yamlCompatiblityEnabled_ ? ": " : ":";
      writeValue(value[name]);
    }
    document_ += '}';
  } break;
  }
}

// Starts with an indentation of three.
// json_writer.cpp:355
inline StyledWriter::StyledWriter()
    : rightMargin_(74), indentSize_(3), addChildValues_() {}

// Writes a document with indentation.
// json_writer.cpp:358
inline std::string StyledWriter::write(const Value& root) {
  document_ = "";
  addChildValues_ = false;
  indentString_ = "";
  writeCommentBeforeValue(root);
  writeValue(root);
  writeCommentAfterValueOnSameLine(root);
  document_ += "\n";
  return document_;
}

// Adds a value and its members to the text.
// json_writer.cpp:369
void StyledWriter::writeValue(const Value& value) {
  switch (value.type()) {
  case nullValue:
    pushValue("null");
    break;
  case intValue:
    pushValue(valueToString(value.asLargestInt()));
    break;
  case uintValue:
    pushValue(valueToString(value.asLargestUInt()));
    break;
  case realValue:
    pushValue(valueToString(value.asDouble()));
    break;
  case stringValue:
  {
    // Is NULL is possible for value.string_?
    char const* str;
    char const* end;
    bool ok = value.getString(&str, &end);
    if (ok) pushValue(valueToQuotedStringN(str, static_cast<unsigned>(end-str)));
    else pushValue("");
    break;
  }
  case booleanValue:
    pushValue(valueToString(value.asBool()));
    break;
  case arrayValue:
    writeArrayValue(value);
    break;
  case objectValue: {
    Value::Members members(value.getMemberNames());
    if (members.empty())
      pushValue("{}");
    else {
      writeWithIndent("{");
      indent();
      Value::Members::iterator it = members.begin();
      for (;;) {
        const std::string& name = *it;
        const Value& childValue = value[name];
        writeCommentBeforeValue(childValue);
        writeWithIndent(valueToQuotedString(name.c_str()));
        document_ += " : ";
        writeValue(childValue);
        if (++it == members.end()) {
          writeCommentAfterValueOnSameLine(childValue);
          break;
        }
        document_ += ',';
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("}");
    }
  } break;
  }
}

// Adds an array, in one line when it is short.
// json_writer.cpp:428
void StyledWriter::writeArrayValue(const Value& value) {
  unsigned size = value.size();
  if (size == 0)
    pushValue("[]");
  else {
    bool isArrayMultiLine = isMultineArray(value);
    if (isArrayMultiLine) {
      writeWithIndent("[");
      indent();
      bool hasChildValue = !childValues_.empty();
      unsigned index = 0;
      for (;;) {
        const Value& childValue = value[index];
        writeCommentBeforeValue(childValue);
        if (hasChildValue)
          writeWithIndent(childValues_[index]);
        else {
          writeIndent();
          writeValue(childValue);
        }
        if (++index == size) {
          writeCommentAfterValueOnSameLine(childValue);
          break;
        }
        document_ += ',';
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("]");
    } else // output on a single line
    {
      JSON_ASSERT_AT(childValues_.size() == size, 4403);
      document_ += "[ ";
      for (unsigned index = 0; index < size; ++index) {
        if (index > 0)
          document_ += ", ";
        document_ += childValues_[index];
      }
      document_ += " ]";
    }
  }
}

// Says whether an array needs more than one line.
// json_writer.cpp:471
bool StyledWriter::isMultineArray(const Value& value) {
  int size = value.size();
  bool isMultiLine = size * 3 >= rightMargin_;
  childValues_.clear();
  for (int index = 0; index < size && !isMultiLine; ++index) {
    const Value& childValue = value[index];
    isMultiLine =
        isMultiLine || ((childValue.isArray() || childValue.isObject()) &&
                        childValue.size() > 0);
  }
  if (!isMultiLine) // check if line length > max line length
  {
    childValues_.reserve(size);
    addChildValues_ = true;
    int lineLength = 4 + (size - 1) * 2; // '[ ' + ', '*n + ' ]'
    for (int index = 0; index < size; ++index) {
      if (hasCommentForValue(value[index])) {
        isMultiLine = true;
      }
      writeValue(value[index]);
      lineLength += int(childValues_[index].length());
    }
    addChildValues_ = false;
    isMultiLine = isMultiLine || lineLength >= rightMargin_;
  }
  return isMultiLine;
}

// Adds a text to the document or to the parts of the current array.
// json_writer.cpp:499
inline void StyledWriter::pushValue(const std::string& value) {
  if (addChildValues_)
    childValues_.push_back(value);
  else
    document_ += value;
}

// Starts a new line with the indentation.
// json_writer.cpp:506
void StyledWriter::writeIndent() {
  if (!document_.empty()) {
    char last = document_[document_.length() - 1];
    if (last == ' ') // already indented
      return;
    if (last != '\n') // Comments may add new-line
      document_ += '\n';
  }
  document_ += indentString_;
}

// Writes a text on a new line.
// json_writer.cpp:517
inline void StyledWriter::writeWithIndent(const std::string& value) {
  writeIndent();
  document_ += value;
}

// Makes the indentation one step shorter.
// json_writer.cpp:524
void StyledWriter::unindent() {
  JSON_ASSERT_AT(int(indentString_.size()) >= indentSize_, 4469);
  indentString_.resize(indentString_.size() - indentSize_);
}

// Writes the comment that stands before a value.
// json_writer.cpp:529
void StyledWriter::writeCommentBeforeValue(const Value& root) {
  if (!root.hasComment(commentBefore))
    return;

  document_ += "\n";
  writeIndent();
  const std::string& comment = root.getComment(commentBefore);
  std::string::const_iterator iter = comment.begin();
  while (iter != comment.end()) {
    document_ += *iter;
    if (*iter == '\n' &&
       (iter != comment.end() && *(iter + 1) == kSlash))
      writeIndent();
    ++iter;
  }

  // Comments are stripped of trailing newlines, so add one here
  document_ += "\n";
}

// Writes the comments that follow a value.
// json_writer.cpp:549
void StyledWriter::writeCommentAfterValueOnSameLine(const Value& root) {
  if (root.hasComment(commentAfterOnSameLine))
    document_ += " " + root.getComment(commentAfterOnSameLine);

  if (root.hasComment(commentAfter)) {
    document_ += "\n";
    document_ += root.getComment(commentAfter);
    document_ += "\n";
  }
}

// Says whether a value has a comment at any place.
// json_writer.cpp:560
inline bool StyledWriter::hasCommentForValue(const Value& value) {
  return value.hasComment(commentBefore) ||
         value.hasComment(commentAfterOnSameLine) ||
         value.hasComment(commentAfter);
}

// Takes the text for one step of indentation.
// json_writer.cpp:569
StyledStreamWriter::StyledStreamWriter(std::string indentation)
    : document_(NULL), rightMargin_(74), indentation_(indentation),
      addChildValues_() {}

// Writes a document to a stream.
// json_writer.cpp:573
void StyledStreamWriter::write(std::ostream& out, const Value& root) {
  document_ = &out;
  addChildValues_ = false;
  indentString_ = "";
  indented_ = true;
  writeCommentBeforeValue(root);
  if (!indented_) writeIndent();
  indented_ = true;
  writeValue(root);
  writeCommentAfterValueOnSameLine(root);
  *document_ << "\n";
  document_ = NULL; // Forget the stream, for safety.
}

// Writes a value and its members.
// json_writer.cpp:587
void StyledStreamWriter::writeValue(const Value& value) {
  switch (value.type()) {
  case nullValue:
    pushValue("null");
    break;
  case intValue:
    pushValue(valueToString(value.asLargestInt()));
    break;
  case uintValue:
    pushValue(valueToString(value.asLargestUInt()));
    break;
  case realValue:
    pushValue(valueToString(value.asDouble()));
    break;
  case stringValue:
    pushValue(valueToQuotedString(value.asCString()));
    break;
  case booleanValue:
    pushValue(valueToString(value.asBool()));
    break;
  case arrayValue:
    writeArrayValue(value);
    break;
  case objectValue: {
    Value::Members members(value.getMemberNames());
    if (members.empty())
      pushValue("{}");
    else {
      writeWithIndent("{");
      indent();
      Value::Members::iterator it = members.begin();
      for (;;) {
        const std::string& name = *it;
        const Value& childValue = value[name];
        writeCommentBeforeValue(childValue);
        writeWithIndent(valueToQuotedString(name.c_str()));
        *document_ << " : ";
        writeValue(childValue);
        if (++it == members.end()) {
          writeCommentAfterValueOnSameLine(childValue);
          break;
        }
        *document_ << ",";
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("}");
    }
  } break;
  }
}

// Writes an array, in one line when it is short.
// json_writer.cpp:639
void StyledStreamWriter::writeArrayValue(const Value& value) {
  unsigned size = value.size();
  if (size == 0)
    pushValue("[]");
  else {
    bool isArrayMultiLine = isMultineArray(value);
    if (isArrayMultiLine) {
      writeWithIndent("[");
      indent();
      bool hasChildValue = !childValues_.empty();
      unsigned index = 0;
      for (;;) {
        const Value& childValue = value[index];
        writeCommentBeforeValue(childValue);
        if (hasChildValue)
          writeWithIndent(childValues_[index]);
        else {
          if (!indented_) writeIndent();
          indented_ = true;
          writeValue(childValue);
          indented_ = false;
        }
        if (++index == size) {
          writeCommentAfterValueOnSameLine(childValue);
          break;
        }
        *document_ << ",";
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("]");
    } else // output on a single line
    {
      JSON_ASSERT_AT(childValues_.size() == size, 4616);
      *document_ << "[ ";
      for (unsigned index = 0; index < size; ++index) {
        if (index > 0)
          *document_ << ", ";
        *document_ << childValues_[index];
      }
      *document_ << " ]";
    }
  }
}

// Says whether an array needs more than one line.
// json_writer.cpp:684
bool StyledStreamWriter::isMultineArray(const Value& value) {
  int size = value.size();
  bool isMultiLine = size * 3 >= rightMargin_;
  childValues_.clear();
  for (int index = 0; index < size && !isMultiLine; ++index) {
    const Value& childValue = value[index];
    isMultiLine =
        isMultiLine || ((childValue.isArray() || childValue.isObject()) &&
                        childValue.size() > 0);
  }
  if (!isMultiLine) // check if line length > max line length
  {
    childValues_.reserve(size);
    addChildValues_ = true;
    int lineLength = 4 + (size - 1) * 2; // '[ ' + ', '*n + ' ]'
    for (int index = 0; index < size; ++index) {
      if (hasCommentForValue(value[index])) {
        isMultiLine = true;
      }
      writeValue(value[index]);
      lineLength += int(childValues_[index].length());
    }
    addChildValues_ = false;
    isMultiLine = isMultiLine || lineLength >= rightMargin_;
  }
  return isMultiLine;
}

// Adds a text to the document or to the parts of the current array.
// json_writer.cpp:712
inline void StyledStreamWriter::pushValue(const std::string& value) {
  if (addChildValues_)
    childValues_.push_back(value);
  else
    *document_ << value;
}

// Starts a new line with the indentation.
// json_writer.cpp:719
inline void StyledStreamWriter::writeIndent() {
  // blep intended this to look at the so-far-written string
  // to determine whether we are already indented, but
  // with a stream we cannot do that. So we rely on some saved state.
  // The caller checks indented_.
  *document_ << '\n' << indentString_;
}

// Writes a text on a new line.
// json_writer.cpp:727
// Plain in the library too (src/lib_json/json_writer.cpp at 9cb88d2c); 0xa91c90 of this unit contains its body.
// Its address 0xa95590 is in the claim of another contributor.
void StyledStreamWriter::writeWithIndent(const std::string& value) {
  if (!indented_) writeIndent();
  *document_ << value;
  indented_ = false;
}

// Makes the indentation one step deeper.
// json_writer.cpp:733
inline void StyledStreamWriter::indent() { indentString_ += indentation_; }

// Makes the indentation one step shorter.
// json_writer.cpp:735
inline void StyledStreamWriter::unindent() {
  JSON_ASSERT_AT(indentString_.size() >= indentation_.size(), 4680);
  indentString_.resize(indentString_.size() - indentation_.size());
}

// Writes the comment that stands before a value.
// json_writer.cpp:740
void StyledStreamWriter::writeCommentBeforeValue(const Value& root) {
  if (!root.hasComment(commentBefore))
    return;

  if (!indented_) writeIndent();
  const std::string& comment = root.getComment(commentBefore);
  std::string::const_iterator iter = comment.begin();
  while (iter != comment.end()) {
    *document_ << *iter;
    if (*iter == '\n' &&
       (iter != comment.end() && *(iter + 1) == kSlash))
      // writeIndent();  // would include newline
      *document_ << indentString_;
    ++iter;
  }
  indented_ = false;
}

// Writes the comments that follow a value.
// json_writer.cpp:758
void StyledStreamWriter::writeCommentAfterValueOnSameLine(const Value& root) {
  if (root.hasComment(commentAfterOnSameLine))
    *document_ << ' ' << root.getComment(commentAfterOnSameLine);

  if (root.hasComment(commentAfter)) {
    writeIndent();
    *document_ << root.getComment(commentAfter);
  }
  indented_ = false;
}

// Says whether a value has a comment at any place.
// json_writer.cpp:769
inline bool StyledStreamWriter::hasCommentForValue(const Value& value) {
  return value.hasComment(commentBefore) ||
         value.hasComment(commentAfterOnSameLine) ||
         value.hasComment(commentAfter);
}

// Takes the settings of the builder.
// json_writer.cpp:823
inline BuiltStyledStreamWriter::BuiltStyledStreamWriter(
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

// Starts without a stream.
// json_writer.cpp:1060
inline StreamWriter::StreamWriter()
    : sout_(NULL)
{
}

// Has nothing to free.
// json_writer.cpp:1064
inline StreamWriter::~StreamWriter()
{
}

// Makes a writer with the stored settings.
// json_writer.cpp:1075
StreamWriter* StreamWriterBuilder::newStreamWriter() const
{
  std::string indentation = settings_["indentation"].asString();
  std::string cs_str = settings_["commentStyle"].asString();
  bool eyc = settings_["enableYAMLCompatibility"].asBool();
  bool dnp = settings_["dropNullPlaceholders"].asBool();
  CommentStyle::Enum cs = CommentStyle::All;
  if (cs_str == "All") {
    cs = CommentStyle::All;
  } else if (cs_str == "None") {
    cs = CommentStyle::None;
  } else {
    throwRuntimeError("commentStyle must be 'All' or 'None'");
  }
  std::string colonSymbol = " : ";
  if (eyc) {
    colonSymbol = ": ";
  } else if (indentation.empty()) {
    colonSymbol = ":";
  }
  std::string nullSymbol = "null";
  if (dnp) {
    nullSymbol = "";
  }
  std::string endingLineFeedSymbol = "";
  return new BuiltStyledStreamWriter(
      indentation, cs,
      colonSymbol, nullSymbol, endingLineFeedSymbol);
}

// Says whether the value can be turned into another kind.
// json_value.cpp:820
bool Value::isConvertibleTo(ValueType other) const {
  switch (other) {
  case nullValue:
    return (isNumeric() && asDouble() == 0.0) ||
           (type_ == booleanValue && value_.bool_ == false) ||
           (type_ == stringValue && asString() == "") ||
           (type_ == arrayValue && value_.map_->size() == 0) ||
           (type_ == objectValue && value_.map_->size() == 0) ||
           type_ == nullValue;
  case intValue:
    return isInt() ||
           (type_ == realValue && InRange(value_.real_, minInt, maxInt)) ||
           type_ == booleanValue || type_ == nullValue;
  case uintValue:
    return isUInt() ||
           (type_ == realValue && InRange(value_.real_, 0, maxUInt)) ||
           type_ == booleanValue || type_ == nullValue;
  case realValue:
    return isNumeric() || type_ == booleanValue || type_ == nullValue;
  case booleanValue:
    return isNumeric() || type_ == booleanValue || type_ == nullValue;
  case stringValue:
    return isNumeric() || type_ == booleanValue || type_ == stringValue ||
           type_ == nullValue;
  case arrayValue:
    return type_ == arrayValue || type_ == nullValue;
  case objectValue:
    return type_ == objectValue || type_ == nullValue;
  }
  JSON_ASSERT_AT(false, 3235);
  return false;
}

// Writes the value as an indented text.
// json_value.cpp:1346
std::string Value::toStyledString() const {
  StyledWriter writer;
  return writer.write(*this);
}
}  // namespace Json
