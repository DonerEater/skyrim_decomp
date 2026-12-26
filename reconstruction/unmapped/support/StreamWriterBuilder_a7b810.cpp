// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_writer.cpp, and json_valueiterator.inl for ValueIteratorBase::decrement.
// JSON_ASSERT_AT line arguments: OBSERVED; the line numbers were read from the pinned image
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, from src/lib_json/json_writer.cpp (decrement: json_valueiterator.inl) at 9cb88d2c, MIT; changed: conditional blocks resolved, the line of an assertion given as an argument, slash and backslash characters named, static of file-local functions dropped or replaced by inline, helpers that are not compared marked inline, noinline added where a comment says so. The origin check finds bodies of the same library in momusdigital/f4_decomp too: see the Sibling source lines in StreamWriterBuilder_a7b810.h.
// 0xa7b810 Json::StreamWriterBuilder::StreamWriterBuilder
// 0xa7cf90 Json::operator<<
// 0xa86890 Json::getValidWriterKeys
// 0xa87210 Json::BuiltStyledStreamWriter::isMultineArray
// 0xa8fc10 Json::StreamWriterBuilder::validate
// 0xa91490 Json::BuiltStyledStreamWriter::write
// 0xa91800 Json::BuiltStyledStreamWriter::writeArrayValue
// 0xa92680 Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine
// 0xa92fa0 Json::BuiltStyledStreamWriter::writeCommentBeforeValue
// 0xa93840 Json::BuiltStyledStreamWriter::writeValue
// CI hash: 0xa7b810 ??0StreamWriterBuilder@Json@@QEAA@XZ
// CI hash: 0xa7cf90 ??6Json@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEAV12@AEBVValue@0@@Z
// CI hash: 0xa87210 ?isMultineArray@BuiltStyledStreamWriter@Json@@AEAA_NAEBVValue@2@@Z
// CI hash: 0xa8fc10 ?validate@StreamWriterBuilder@Json@@QEBA_NPEAVValue@2@@Z
// CI hash: 0xa91490 ?write@BuiltStyledStreamWriter@Json@@UEAAHAEBVValue@2@PEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@@Z
// CI hash: 0xa91800 ?writeArrayValue@BuiltStyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa92680 ?writeCommentAfterValueOnSameLine@BuiltStyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa92fa0 ?writeCommentBeforeValue@BuiltStyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa93840 ?writeValue@BuiltStyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z
// CI hash: 0xa86890 ?getValidWriterKeys@Json@@YAXPEAV?$set@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
// getValidWriterKeys, valid_keys, ok, childValue, isMultiLine, hasChildValue, lineLength, iter, my_invalid, inv, keys, n, builder, writer, value, root, sout, invalid, settings, it, index, comment, i: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
#define JSON_SIZE_INLINE
#include "StreamWriterBuilder_a7b810.h"

namespace Json {
// Writes a truth value as a text.
// json_writer.cpp:137
inline std::string valueToString(bool value) { return value ? "true" : "false"; }

// Writes a document to a stream.
// json_writer.cpp:839
int BuiltStyledStreamWriter::write(Value const& root, std::ostream* sout)
{
  sout_ = sout;
  addChildValues_ = false;
  indented_ = true;
  indentString_ = "";
  writeCommentBeforeValue(root);
  if (!indented_) writeIndent();
  indented_ = true;
  writeValue(root);
  writeCommentAfterValueOnSameLine(root);
  *sout_ << endingLineFeedSymbol_;
  sout_ = NULL;
  return 0;
}

// Writes a value and its members.
// json_writer.cpp:854
void BuiltStyledStreamWriter::writeValue(Value const& value) {
  switch (value.type()) {
  case nullValue:
    pushValue(nullSymbol_);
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
        std::string const& name = *it;
        Value const& childValue = value[name];
        writeCommentBeforeValue(childValue);
        writeWithIndent(valueToQuotedStringN(name.data(), name.length()));
        *sout_ << colonSymbol_;
        writeValue(childValue);
        if (++it == members.end()) {
          writeCommentAfterValueOnSameLine(childValue);
          break;
        }
        *sout_ << ",";
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("}");
    }
  } break;
  }
}

// Writes an array, in one line when it is short.
// json_writer.cpp:913
void BuiltStyledStreamWriter::writeArrayValue(Value const& value) {
  unsigned size = value.size();
  if (size == 0)
    pushValue("[]");
  else {
    bool isMultiLine = (cs_ == CommentStyle::All) || isMultineArray(value);
    if (isMultiLine) {
      writeWithIndent("[");
      indent();
      bool hasChildValue = !childValues_.empty();
      unsigned index = 0;
      for (;;) {
        Value const& childValue = value[index];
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
        *sout_ << ",";
        writeCommentAfterValueOnSameLine(childValue);
      }
      unindent();
      writeWithIndent("]");
    } else // output on a single line
    {
      JSON_ASSERT_AT(childValues_.size() == size, 4890);
      *sout_ << "[";
      if (!indentation_.empty()) *sout_ << " ";
      for (unsigned index = 0; index < size; ++index) {
        if (index > 0)
          *sout_ << ", ";
        *sout_ << childValues_[index];
      }
      if (!indentation_.empty()) *sout_ << " ";
      *sout_ << "]";
    }
  }
}

// Says whether an array needs more than one line.
// json_writer.cpp:960
bool BuiltStyledStreamWriter::isMultineArray(Value const& value) {
  int size = value.size();
  bool isMultiLine = size * 3 >= rightMargin_;
  childValues_.clear();
  for (int index = 0; index < size && !isMultiLine; ++index) {
    Value const& childValue = value[index];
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
// json_writer.cpp:988
inline void BuiltStyledStreamWriter::pushValue(std::string const& value) {
  if (addChildValues_)
    childValues_.push_back(value);
  else
    *sout_ << value;
}

// Starts a new line with the indentation, if there is one.
// json_writer.cpp:995
inline void BuiltStyledStreamWriter::writeIndent() {
  // blep intended this to look at the so-far-written string
  // to determine whether we are already indented, but
  // with a stream we cannot do that. So we rely on some saved state.
  // The caller checks indented_.

  if (!indentation_.empty()) {
    // In this case, drop newlines too.
    *sout_ << '\n' << indentString_;
  }
}

// Writes a text on a new line.
// json_writer.cpp:1007
// Plain in the library too (src/lib_json/json_writer.cpp at 9cb88d2c); 0xa91800 of this unit contains its body.
// Its address 0xa95510 is in the claim of another contributor.
void BuiltStyledStreamWriter::writeWithIndent(std::string const& value) {
  if (!indented_) writeIndent();
  *sout_ << value;
  indented_ = false;
}

// Makes the indentation one step deeper.
// json_writer.cpp:1013
inline void BuiltStyledStreamWriter::indent() { indentString_ += indentation_; }

// Makes the indentation one step shorter.
// json_writer.cpp:1015
inline void BuiltStyledStreamWriter::unindent() {
  JSON_ASSERT_AT(indentString_.size() >= indentation_.size(), 4960);
  indentString_.resize(indentString_.size() - indentation_.size());
}

// Lists the names of all settings.
// json_writer.cpp:1104
void getValidWriterKeys(std::set<std::string>* valid_keys)
{
  valid_keys->clear();
  valid_keys->insert("indentation");
  valid_keys->insert("commentStyle");
  valid_keys->insert("enableYAMLCompatibility");
  valid_keys->insert("dropNullPlaceholders");
}

// Writes the comment that stands before a value.
// json_writer.cpp:1020
void BuiltStyledStreamWriter::writeCommentBeforeValue(Value const& root) {
  if (cs_ == CommentStyle::None) return;
  if (!root.hasComment(commentBefore))
    return;

  if (!indented_) writeIndent();
  const std::string& comment = root.getComment(commentBefore);
  std::string::const_iterator iter = comment.begin();
  while (iter != comment.end()) {
    *sout_ << *iter;
    if (*iter == '\n' &&
       (iter != comment.end() && *(iter + 1) == kSlash))
      // writeIndent();  // would write extra newline
      *sout_ << indentString_;
    ++iter;
  }
  indented_ = false;
}

// Writes the comments that follow a value.
// json_writer.cpp:1039
void BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(Value const& root) {
  if (cs_ == CommentStyle::None) return;
  if (root.hasComment(commentAfterOnSameLine))
    *sout_ << " " + root.getComment(commentAfterOnSameLine);

  if (root.hasComment(commentAfter)) {
    writeIndent();
    *sout_ << root.getComment(commentAfter);
  }
}

// Says whether a value has a comment at any place.
// json_writer.cpp:1051
inline bool BuiltStyledStreamWriter::hasCommentForValue(const Value& value) {
  return value.hasComment(commentBefore) ||
         value.hasComment(commentAfterOnSameLine) ||
         value.hasComment(commentAfter);
}

// Has nothing to free.
// json_writer.cpp:1067
inline StreamWriter::Factory::~Factory()
{}

// Starts with the default settings.
// json_writer.cpp:1069
StreamWriterBuilder::StreamWriterBuilder()
{
  setDefaults(&settings_);
}

// Has nothing to free.
// json_writer.cpp:1073
inline StreamWriterBuilder::~StreamWriterBuilder()
{}

// Says whether all settings have known names, and hands over the unknown ones.
// json_writer.cpp:1112
bool StreamWriterBuilder::validate(Json::Value* invalid) const
{
  Json::Value my_invalid;
  if (!invalid) invalid = &my_invalid;  // so we do not need to test for NULL
  Json::Value& inv = *invalid;
  std::set<std::string> valid_keys;
  getValidWriterKeys(&valid_keys);
  Value::Members keys = settings_.getMemberNames();
  size_t n = keys.size();
  for (size_t i = 0; i < n; ++i) {
    std::string const& key = keys[i];
    if (valid_keys.find(key) == valid_keys.end()) {
      inv[key] = settings_[key];
    }
  }
  return 0u == inv.size();
}

// Fills in the default settings.
// json_writer.cpp:1134
inline void StreamWriterBuilder::setDefaults(Json::Value* settings)
{
  //! [StreamWriterBuilderDefaults]
  (*settings)["commentStyle"] = "All";
  (*settings)["indentation"] = "\t";
  (*settings)["enableYAMLCompatibility"] = false;
  (*settings)["dropNullPlaceholders"] = false;
  //! [StreamWriterBuilderDefaults]
}

// Writes a value to a stream.
// json_writer.cpp:1151
std::ostream& operator<<(std::ostream& sout, Value const& root) {
  StreamWriterBuilder builder;
  StreamWriterPtr const writer(builder.newStreamWriter());
  writer->write(root, &sout);
  return sout;
}

// Goes to the element before. The library's body, which operator-- of the iterators in Value.h calls; not compared.
// json_valueiterator.inl:34
inline void ValueIteratorBase::decrement() {
  --current_;
}
}  // namespace Json
