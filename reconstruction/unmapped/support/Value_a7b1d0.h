// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through Value.h and Writer.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, its files were not opened while drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp and src/lib_json/json_valueiterator.inl.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:139 resembles Value::Value, Value::~Value (:168), Value::initBasic (:202) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148b220.cpp:733 resembles Value::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148f2e0.cpp:865 resembles Value::setComment (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492120.cpp:52 resembles Value::Value, Value::operator= (:84), Value::swap (:90), Value::setOffsetStart (:108), Value::setOffsetLimit (:109) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149f970.cpp:1968 resembles Value::Value, Value::operator[] (:1973) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14149fc10.cpp:1896 resembles Value::Value (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a34b0.cpp:1884 resembles Value::hasComment (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_a_o2.cpp:1109 resembles Value::swapPayload (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_0_o2.cpp:526 resembles Value::asString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_3_gs.cpp:73 resembles Value::Value (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_6_gs.cpp:181 resembles Value::getMemberNames (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_6_o2.cpp:293 resembles Value::getComment (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_9_o2.cpp:120 resembles Value::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_c_gs.cpp:70 resembles Value::isMember (:71) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_e_o2.cpp:577 resembles Value::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_f_o2.cpp:746 resembles Value::size (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_3_gs.cpp:150 resembles Value::getString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// temp, temp2, this_len, this_str, itLast, found, members, it, itEnd, myDistance: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// JSON_VALUE_INLINE, JSON_SIZE_INLINE: GUESS(low); our names
// JSON_ASSERT_AT line arguments: OBSERVED; the line numbers were read from the pinned image
#pragma once

#include <algorithm>
#include <utility>

#include "Value.h"
#include "Writer.h"

// Upstream's text of these parts stands in four units here. The bodies below are the ones that
// more than one unit has to see. The library has them as plain functions. They are `inline` here unless a unit defines the
// name before it includes this file as nothing: it does so for the bodies it lists, and for a plain helper that the compiled
// code of one of its compared functions contains. The comment of such a helper names that function.
#ifndef JSON_VALUE_INLINE
#define JSON_VALUE_INLINE inline
#endif
#ifndef JSON_SIZE_INLINE
#define JSON_SIZE_INLINE inline
#endif

namespace Json {
// Exchanges two keys.
// json_value.cpp:262
inline void Value::CZString::swap(CZString& other) {
  std::swap(cstr_, other.cstr_);
  std::swap(index_, other.index_);
}

// Returns the number of an array element's key.
// json_value.cpp:296
inline ArrayIndex Value::CZString::index() const { return index_; }

// Makes an empty value of one kind.
// json_value.cpp:315
JSON_VALUE_INLINE Value::Value(ValueType type) {
  initBasic(type);
  switch (type) {
  case nullValue:
    break;
  case intValue:
  case uintValue:
    value_.int_ = 0;
    break;
  case realValue:
    value_.real_ = 0.0;
    break;
  case stringValue:
    value_.string_ = 0;
    break;
  case arrayValue:
  case objectValue:
    value_.map_ = new ObjectValues();
    break;
  case booleanValue:
    value_.bool_ = false;
    break;
  default:
    JSON_ASSERT_AT(false, 2724);
  }
}

// Holds a floating-point number.
// json_value.cpp:362
inline Value::Value(double value) {
  initBasic(realValue);
  value_.real_ = value;
}

// Holds a copy of a text that ends with a zero.
// json_value.cpp:367
inline Value::Value(const char* value) {
  initBasic(stringValue, true);
  value_.string_ = duplicateAndPrefixStringValue(value, static_cast<unsigned>(strlen(value)));
}

// Holds a copy of a text.
// json_value.cpp:378
inline Value::Value(const std::string& value) {
  initBasic(stringValue, true);
  value_.string_ =
      duplicateAndPrefixStringValue(value.data(), static_cast<unsigned>(value.length()));
}

// Holds a truth value.
// json_value.cpp:396
inline Value::Value(bool value) {
  initBasic(booleanValue);
  value_.bool_ = value;
}

// Frees the text or the members, and the comments.
// json_value.cpp:445
// noinline: the target calls 0xa7cbd0 out of line in 0xa8a7f0 and 0xa8b2d0; that body is compared in the Value unit.
__declspec(noinline) JSON_VALUE_INLINE Value::~Value() {
  switch (type_) {
  case nullValue:
  case intValue:
  case uintValue:
  case realValue:
  case booleanValue:
    break;
  case stringValue:
    if (allocated_)
      releaseStringValue(value_.string_);
    break;
  case arrayValue:
  case objectValue:
    delete value_.map_;
    break;
  default:
    JSON_ASSERT_AT(false, 2848);
  }

  if (comments_)
    delete[] comments_;
}

// Takes over another value.
// json_value.cpp:469
// noinline: the target calls 0xa7cd50 out of line in 0xa8d3e0, 0xa8f900 and 0xa8fc10 (claimed by another, issue 4076).
__declspec(noinline) inline Value& Value::operator=(Value other) {
  swap(other);
  return *this;
}

// Exchanges kind and content of two values, without their comments and offsets.
// json_value.cpp:474
JSON_VALUE_INLINE void Value::swapPayload(Value& other) {
  ValueType temp = type_;
  type_ = other.type_;
  other.type_ = temp;
  std::swap(value_, other.value_);
  int temp2 = allocated_;
  allocated_ = other.allocated_;
  other.allocated_ = temp2;
}

// Exchanges two values with their comments and offsets.
// json_value.cpp:484
inline void Value::swap(Value& other) {
  swapPayload(other);
  std::swap(comments_, other.comments_);
  std::swap(start_, other.start_);
  std::swap(limit_, other.limit_);
}

// Returns the kind of the value.
// json_value.cpp:491
inline ValueType Value::type() const { return type_; }

// Returns the characters of a text value and their end.
// json_value.cpp:609
inline bool Value::getString(char const** str, char const** end) const {
  if (type_ != stringValue) return false;
  if (value_.string_ == 0) return false;
  unsigned length;
  decodePrefixedString(this->allocated_, this->value_.string_, &length, str);
  *end = *str + length;
  return true;
}

// Returns the value as a text.
// json_value.cpp:618
// noinline: the target calls 0xa80c60 out of line in 0xa8a7f0 and 0xa8b2d0; that body is compared in the Value unit.
__declspec(noinline) JSON_VALUE_INLINE std::string Value::asString() const {
  switch (type_) {
  case nullValue:
    return "";
  case stringValue:
  {
    if (value_.string_ == 0) return "";
    unsigned this_len;
    char const* this_str;
    decodePrefixedString(this->allocated_, this->value_.string_, &this_len, &this_str);
    return std::string(this_str, this_len);
  }
  case booleanValue:
    return value_.bool_ ? "true" : "false";
  case intValue:
    return valueToString(value_.int_);
  case uintValue:
    return valueToString(value_.uint_);
  case realValue:
    return valueToString(value_.real_);
  default:
    JSON_FAIL_MESSAGE("Type is not convertible to string", 3025);
  }
}

// Returns the value as a signed number of 32 bits.
// json_value.cpp:653
JSON_VALUE_INLINE Value::Int Value::asInt() const {
  switch (type_) {
  case intValue:
    JSON_ASSERT_MESSAGE(isInt(), "LargestInt out of Int range", 3042);
    return Int(value_.int_);
  case uintValue:
    JSON_ASSERT_MESSAGE(isInt(), "LargestUInt out of Int range", 3045);
    return Int(value_.uint_);
  case realValue:
    JSON_ASSERT_MESSAGE(InRange(value_.real_, minInt, maxInt),
                        "double out of Int range", 3049);
    return Int(value_.real_);
  case nullValue:
    return 0;
  case booleanValue:
    return value_.bool_ ? 1 : 0;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to Int.", 3058);
}

// Returns the value as the widest signed number.
// json_value.cpp:742
inline LargestInt Value::asLargestInt() const {
  return asInt64();
}

// Returns the value as the widest unsigned number.
// json_value.cpp:750
inline LargestUInt Value::asLargestUInt() const {
  return asUInt64();
}

// Returns the number of elements or members.
// Plain in the library too (src/lib_json/json_value.cpp at 9cb88d2c); 0xa8fc10 of the StreamWriterBuilder unit contains its body.
// NOTE: the library ends with JSON_ASSERT_UNREACHABLE; here it is JSON_ASSERT_AT, as for every assertion of these units.
// json_value.cpp:854
JSON_SIZE_INLINE ArrayIndex Value::size() const {
  switch (type_) {
  case nullValue:
  case intValue:
  case uintValue:
  case realValue:
  case booleanValue:
  case stringValue:
    return 0;
  case arrayValue: // size of the array is highest index + 1
    if (!value_.map_->empty()) {
      ObjectValues::const_iterator itLast = value_.map_->end();
      --itLast;
      return (*itLast).first.index() + 1;
    }
    return 0;
  case objectValue:
    return ArrayIndex(value_.map_->size());
  }
  JSON_ASSERT_AT(false, 3259);
  return 0; // unreachable;
}

// Sets the kind of a value and clears its comments and offsets.
// json_value.cpp:963
inline void Value::initBasic(ValueType type, bool allocated) {
  type_ = type;
  allocated_ = allocated;
  comments_ = 0;
  start_ = 0;
  limit_ = 0;
}

// Returns the member of this name, or the null value when it is missing.
// json_value.cpp:1030
inline const Value& Value::operator[](const char* key) const
{
  Value const* found = find(key, key + strlen(key));
  if (!found) return nullRef;
  return *found;
}

// Returns the member of this name, or the null value when it is missing.
// json_value.cpp:1036
inline Value const& Value::operator[](std::string const& key) const
{
  Value const* found = find(key.data(), key.data() + key.length());
  if (!found) return nullRef;
  return *found;
}

// Returns the member of this name and creates it when it is missing.
// json_value.cpp:1043
inline Value& Value::operator[](const char* key) {
  return resolveReference(key, key + strlen(key));
}

// Returns the member of this name and creates it when it is missing.
// json_value.cpp:1047
inline Value& Value::operator[](const std::string& key) {
  return resolveReference(key.data(), key.data() + key.length());
}

// Says whether the object has a member of this name.
// json_value.cpp:1151
inline bool Value::isMember(char const* key, char const* end) const
{
  Value const* value = find(key, end);
  return NULL != value;
}

// Says whether the object has a member of this name.
// json_value.cpp:1160
inline bool Value::isMember(std::string const& key) const
{
  return isMember(key.data(), key.data() + key.length());
}

// Returns the names of all members.
// json_value.cpp:1171
JSON_VALUE_INLINE Value::Members Value::getMemberNames() const {
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == objectValue,
      "in Json::Value::getMemberNames(), value must be objectValue", 3560);
  if (type_ == nullValue)
    return Value::Members();
  Members members;
  members.reserve(value_.map_->size());
  ObjectValues::const_iterator it = value_.map_->begin();
  ObjectValues::const_iterator itEnd = value_.map_->end();
  for (; it != itEnd; ++it) {
    members.push_back(std::string((*it).first.data(),
                                  (*it).first.length()));
  }
  return members;
}

// Says whether the value is an array.
// json_value.cpp:1306
inline bool Value::isArray() const { return type_ == arrayValue; }

// Says whether the value is an object.
// json_value.cpp:1308
inline bool Value::isObject() const { return type_ == objectValue; }

// Stores a comment.
// json_value.cpp:1320
inline void Value::setComment(const char* comment, CommentPlacement placement) {
  setComment(comment, strlen(comment), placement);
}

// Stores a comment.
// json_value.cpp:1324
inline void Value::setComment(const std::string& comment, CommentPlacement placement) {
  setComment(comment.c_str(), comment.length(), placement);
}

// Says whether the value has a comment at this place.
// json_value.cpp:1328
inline bool Value::hasComment(CommentPlacement placement) const {
  return comments_ != 0 && comments_[placement].comment_ != 0;
}

// Returns the comment at this place, or an empty text.
// json_value.cpp:1332
inline std::string Value::getComment(CommentPlacement placement) const {
  if (hasComment(placement))
    return comments_[placement].comment_;
  return "";
}

// Stores where the value starts in the document.
// json_value.cpp:1338
inline void Value::setOffsetStart(size_t start) { start_ = start; }

// Stores where the value ends in the document.
// json_value.cpp:1340
inline void Value::setOffsetLimit(size_t limit) { limit_ = limit; }

// Returns where the value starts in the document.
// json_value.cpp:1342
inline size_t Value::getOffsetStart() const { return start_; }

// Returns where the value ends in the document.
// json_value.cpp:1344
inline size_t Value::getOffsetLimit() const { return limit_; }

// Counts the elements between two places.
// json_valueiterator.inl:38
JSON_VALUE_INLINE ValueIteratorBase::difference_type
ValueIteratorBase::computeDistance(const SelfType& other) const {
  // Iterator for null value are initialized using the default
  // constructor, which initialize current_ to the default
  // std::map::iterator. As begin() and end() are two instance
  // of the default std::map::iterator, they can not be compared.
  // To allow this, we handle this comparison specifically.
  if (isNull_ && other.isNull_) {
    return 0;
  }

  // Usage of std::distance is not portable (does not compile with Sun Studio 12
  // RogueWave STL,
  // which is the one used by default).
  // Using a portable hand-made version for non random iterator instead:
  //   return difference_type( std::distance( current_, other.current_ ) );
  difference_type myDistance = 0;
  for (Value::ObjectValues::iterator it = current_; it != other.current_;
       ++it) {
    ++myDistance;
  }
  return myDistance;
}

// Returns the name of the member, or an empty text.
// json_valueiterator.inl:103
inline char const* ValueIteratorBase::memberName() const {
  const char* name = (*current_).first.data();
  return name ? name : "";
}
}  // namespace Json
