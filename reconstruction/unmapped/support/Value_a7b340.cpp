// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value.h, unmapped/support/Value_a7b1d0.h and unmapped/support/Writer.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp and src/lib_json/json_valueiterator.inl and src/lib_json/json_writer.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa79650 std::vector<const Json::PathArgument*>::_Emplace_reallocate<>
// 0xa79b30 std::_Equal_unchecked<>
// 0xa7a180 std::_Tree<>::_Insert_hint<>
// 0xa7a410 std::_Tree<>::_Insert_nohint<>
// 0xa7aa50 std::_Lex_compare_unchecked<>
// 0xa7b340 Json::Path::Path
// 0xa7bad0 Json::Value::Value
// 0xa7be50 Json::Value::Value
// 0xa7cbd0 Json::Value::~Value
// 0xa7d1e0 Json::Value::operator==
// 0xa7d520 Json::Value::operator[]
// 0xa7d610 Json::Value::operator[]
// 0xa7d920 Json::Value::operator[]
// 0xa7da10 Json::Value::operator[]
// 0xa7dd60 Json::Value::operator<
// 0xa7e5d0 std::vector<Json::PathArgument>::_Change_array
// 0xa80060 Json::Value::asBool
// 0xa801c0 Json::Value::asCString
// 0xa802e0 Json::Value::asDouble
// 0xa80450 Json::Value::asFloat
// 0xa805c0 Json::Value::asInt64
// 0xa808b0 Json::Value::asInt
// 0xa80c60 Json::Value::asString
// 0xa80e40 Json::Value::asUInt64
// 0xa81150 Json::Value::asUInt
// 0xa81600 Json::Value::clear
// 0xa81930 Json::ValueIteratorBase::computeDistance
// 0xa83e70 Json::duplicateAndPrefixStringValue
// 0xa83ff0 Json::duplicateStringValue
// 0xa844e0 Json::Value::find
// 0xa85cf0 Json::Value::getMemberNames
// 0xa87a00 Json::Path::makePath
// 0xa8d3e0 Json::Value::removeIndex
// 0xa8d710 Json::Value::removeMember
// 0xa8d890 Json::Value::removeMember
// 0xa8da00 Json::Value::removeMember
// 0xa8da30 Json::Value::removeMember
// 0xa8de50 Json::Value::resize
// 0xa8e1c0 Json::Path::resolve
// 0xa8e340 Json::Value::resolveReference
// 0xa8e620 Json::Value::resolveReference
// 0xa8e910 Json::Value::CommentInfo::setComment
// 0xa8eab0 Json::Value::setComment
// 0xa8f3e0 Json::Value::swapPayload
// 0xa8f430 Json::throwLogicError
// 0xa8f520 Json::throwRuntimeError
// 0xa93690 Json::writeString
// CI hash: 0xa79650 ??$_Emplace_reallocate@PEBVPathArgument@Json@@@?$vector@PEBVPathArgument@Json@@V?$allocator@PEBVPathArgument@Json@@@std@@@std@@QEAAPEAPEBVPathArgument@Json@@QEAPEBV23@$$QEAPEBV23@@Z
// CI hash: 0xa7b340 ??0Path@Json@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVPathArgument@1@1111@Z
// CI hash: 0xa7bad0 ??0Value@Json@@QEAA@AEBV01@@Z
// CI hash: 0xa7be50 ??0Value@Json@@QEAA@W4ValueType@1@@Z
// CI hash: 0xa7cbd0 ??1Value@Json@@QEAA@XZ
// CI hash: 0xa7d1e0 ??8Value@Json@@QEBA_NAEBV01@@Z
// CI hash: 0xa7d520 ??AValue@Json@@QEAAAEAV01@H@Z
// CI hash: 0xa7d610 ??AValue@Json@@QEAAAEAV01@I@Z
// CI hash: 0xa7d920 ??AValue@Json@@QEBAAEBV01@H@Z
// CI hash: 0xa7da10 ??AValue@Json@@QEBAAEBV01@I@Z
// CI hash: 0xa7dd60 ??MValue@Json@@QEBA_NAEBV01@@Z
// CI hash: 0xa7e5d0 ?_Change_array@?$vector@VPathArgument@Json@@V?$allocator@VPathArgument@Json@@@std@@@std@@AEAAXQEAVPathArgument@Json@@_K1@Z
// CI hash: 0xa80060 ?asBool@Value@Json@@QEBA_NXZ
// CI hash: 0xa801c0 ?asCString@Value@Json@@QEBAPEBDXZ
// CI hash: 0xa802e0 ?asDouble@Value@Json@@QEBANXZ
// CI hash: 0xa80450 ?asFloat@Value@Json@@QEBAMXZ
// CI hash: 0xa805c0 ?asInt64@Value@Json@@QEBA_JXZ
// CI hash: 0xa808b0 ?asInt@Value@Json@@QEBAHXZ
// CI hash: 0xa80c60 ?asString@Value@Json@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
// CI hash: 0xa80e40 ?asUInt64@Value@Json@@QEBA_KXZ
// CI hash: 0xa81150 ?asUInt@Value@Json@@QEBAIXZ
// CI hash: 0xa81600 ?clear@Value@Json@@QEAAXXZ
// CI hash: 0xa81930 ?computeDistance@ValueIteratorBase@Json@@IEBAHAEBV12@@Z
// CI hash: 0xa83e70 ?duplicateAndPrefixStringValue@Json@@YAPEADPEBDI@Z
// CI hash: 0xa83ff0 ?duplicateStringValue@Json@@YAPEADPEBD_K@Z
// CI hash: 0xa844e0 ?find@Value@Json@@QEBAPEBV12@PEBD0@Z
// CI hash: 0xa85cf0 ?getMemberNames@Value@Json@@QEBA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@XZ
// CI hash: 0xa87a00 ?makePath@Path@Json@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@PEBVPathArgument@Json@@V?$allocator@PEBVPathArgument@Json@@@std@@@4@@Z
// CI hash: 0xa8d3e0 ?removeIndex@Value@Json@@QEAA_NIPEAV12@@Z
// CI hash: 0xa8d710 ?removeMember@Value@Json@@QEAA?AV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// CI hash: 0xa8d890 ?removeMember@Value@Json@@QEAA?AV12@PEBD@Z
// CI hash: 0xa8da00 ?removeMember@Value@Json@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@@Z
// CI hash: 0xa8da30 ?removeMember@Value@Json@@QEAA_NPEBD0PEAV12@@Z
// CI hash: 0xa8de50 ?resize@Value@Json@@QEAAXI@Z
// CI hash: 0xa8e1c0 ?resolve@Path@Json@@QEBA?AVValue@2@AEBV32@0@Z
// CI hash: 0xa8e340 ?resolveReference@Value@Json@@AEAAAEAV12@PEBD0@Z
// CI hash: 0xa8e620 ?resolveReference@Value@Json@@AEAAAEAV12@PEBD@Z
// CI hash: 0xa8e910 ?setComment@CommentInfo@Value@Json@@QEAAXPEBD_K@Z
// CI hash: 0xa8eab0 ?setComment@Value@Json@@QEAAXPEBD_KW4CommentPlacement@2@@Z
// CI hash: 0xa8f3e0 ?swapPayload@Value@Json@@QEAAXAEAV12@@Z
// CI hash: 0xa8f430 ?throwLogicError@Json@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// CI hash: 0xa8f520 ?throwRuntimeError@Json@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// CI hash: 0xa93690 ?writeString@Json@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVFactory@StreamWriter@1@AEBVValue@1@@Z
// CI hash: 0xa79b30 ??$_Equal_unchecked@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@U?$equal_to@X@2@@std@@YA_NV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@U_Iterator_base0@2@@0@00U?$equal_to@X@0@@Z
// CI hash: 0xa7a180 ??$_Insert_hint@AEAU?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@VCZString@Value@Json@@V23@U?$less@VCZString@Value@Json@@@std@@V?$allocator@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBVCZString@Value@Json@@V23@@1@PEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@1@@Z
// CI hash: 0xa7a410 ??$_Insert_nohint@AEAU?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@VCZString@Value@Json@@V23@U?$less@VCZString@Value@Json@@@std@@V?$allocator@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBVCZString@Value@Json@@V23@@1@PEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@1@@Z
// CI hash: 0xa7aa50 ??$_Lex_compare_unchecked@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@U?$less@X@2@@std@@YA_NV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@U_Iterator_base0@2@@0@000U?$less@X@0@U?$_Lex_compare_optimize@X@0@@Z
// Adapted bodies: every function here, from src/lib_json/json_value.cpp and src/lib_json/json_valueiterator.inl and src/lib_json/json_writer.cpp at 9cb88d2c, MIT; changed: conditional blocks resolved, the line of an assertion given as an argument, throwRuntimeError and throwLogicError end in the library's own assertion, as in the game, and not in a throw, slash and backslash characters named, static of file-local functions dropped or replaced by inline, helpers that are not compared marked inline, noinline added where a comment says so, duplicateStringValue and duplicateAndPrefixStringValue not static (upstream has them static inline), a zero character written as 0, messages that the publication screen refuses declared by address, one parameter renamed. The origin check finds bodies of the same library in momusdigital/f4_decomp too: see the Sibling source lines in Value_a7b340.h.
// The std functions: templates of the standard headers; the code here makes the instances.
// std::vector, _Emplace_reallocate, _Change_array, std::_Tree, _Insert_hint, _Insert_nohint, std::_Equal_unchecked, std::_Lex_compare_unchecked: OBSERVED; names of the standard headers
// newString, newSize, IsIntegral, builder, maxUInt64AsDouble, actualLength, other_len, min_len, comp, otherComment, typeDelta, other_str, delta, oldSize, actualKey, keyLast, integral_part, beginName, node, arg, writer, value, length, msg, text, len, index, str, other, key, end, removed, comment, placement, path, a1, a2, a3: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// a4, a5, in, itInArg, kind, root, defaultValue, this_len, temp, it, itLast, current, sout, d, i, this_str: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// policy: GUESS(low); our name for a parameter
#define JSON_VALUE_INLINE  // plain functions, as upstream has them
#include "Value_a7b340.h"

namespace Json {
// The largest unsigned number of 64 bits as a floating-point number.
static const double maxUInt64AsDouble = 18446744073709551615.0;

// Makes a copy of a text of a given length that ends with a zero.
// json_value.cpp:82
char* duplicateStringValue(const char* value,
                                         size_t length) {
  // Avoid an integer overflow in the call to malloc below by limiting length
  // to a sane value.
  if (length >= (size_t)Value::maxInt)
    length = Value::maxInt - 1;

  char* newString = static_cast<char*>(malloc(length + 1));
  if (newString == NULL) {
    throwRuntimeError(
        duplicateStringValueMessage);
  }
  memcpy(newString, value, length);
  newString[length] = 0;
  return newString;
}

// Makes a copy of a text with its length in front of the characters.
// json_value.cpp:102
// noinline: the target calls it out of line in 0xa7bad0; its own body is at 0xa83e70, compared here.
__declspec(noinline) char* duplicateAndPrefixStringValue(
    const char* value,
    unsigned int length)
{
  // Avoid an integer overflow in the call to malloc below by limiting length
  // to a sane value.
  JSON_ASSERT_MESSAGE(length <= (unsigned)Value::maxInt - sizeof(unsigned) - 1U,
                      "in Json::Value::duplicateAndPrefixStringValue(): "
                      "length too big for prefixing", 2488);
  unsigned actualLength = length + sizeof(unsigned) + 1U;
  char* newString = static_cast<char*>(malloc(actualLength));
  if (newString == 0) {
    throwRuntimeError(
        duplicateAndPrefixMessage);
  }
  *reinterpret_cast<unsigned*>(newString) = length;
  memcpy(newString + sizeof(unsigned), value, length);
  newString[actualLength - 1U] = 0; // to avoid buffer over-run accidents by users later
  return newString;
}

// Stops with the message of an error in the data.
// json_value.cpp:187
void throwRuntimeError(std::string const& msg)
{
  JSON_FAIL_MESSAGE(msg, 2570);
}

// Stops with the message of a wrong use of the library.
// json_value.cpp:191
void throwLogicError(std::string const& msg)
{
  JSON_FAIL_MESSAGE(msg, 2578);
}

// Keeps a copy of a comment and frees the one before.
// json_value.cpp:211
void Value::CommentInfo::setComment(const char* text, size_t len) {
  if (comment_) {
    releaseStringValue(comment_);
    comment_ = 0;
  }
  JSON_ASSERT(text != 0, 2602);
  JSON_ASSERT_MESSAGE(
      text[0] == 0 || text[0] == kSlash,
      setCommentMessage, 2605);
  // It seems that /**/ style comments are acceptable as well.
  comment_ = duplicateStringValue(text, len);
}

// Takes a number as the key of an array element.
// json_value.cpp:235
inline Value::CZString::CZString(ArrayIndex index) : cstr_(0), index_(index) {}

// Takes a text as the key of a member, without a copy of it.
// json_value.cpp:237
inline Value::CZString::CZString(char const* str, unsigned length, DuplicationPolicy policy)
    : cstr_(str)
{
  // The policy is never `duplicate` here.
  storage_.policy_ = policy;
  storage_.length_ = length;
}

// Copies a key, with its text when the policy of the other key allows a copy.
// json_value.cpp:245
inline Value::CZString::CZString(const CZString& other)
    : cstr_(other.storage_.policy_ != noDuplication && other.cstr_ != 0
                ? duplicateStringValue(other.cstr_, other.storage_.length_)
                : other.cstr_)
{
  storage_.policy_ = (other.cstr_
                 ? (other.storage_.policy_ == noDuplication
                     ? noDuplication : duplicate)
                 : other.storage_.policy_);
  storage_.length_ = other.storage_.length_;
}

// Frees the text of a key that owns it.
// json_value.cpp:257
inline Value::CZString::~CZString() {
  if (cstr_ && storage_.policy_ == duplicate)
    releaseStringValue(const_cast<char*>(cstr_));
}

// Orders keys by number, or by their characters.
// json_value.cpp:272
// Inline, not compared on its own: its body is part of the compared std tree functions of this unit.
inline bool Value::CZString::operator<(const CZString& other) const {
  if (!cstr_) return index_ < other.index_;
  //return strcmp(cstr_, other.cstr_) < 0;
  // Assume both are strings.
  unsigned this_len = this->storage_.length_;
  unsigned other_len = other.storage_.length_;
  unsigned min_len = std::min(this_len, other_len);
  int comp = memcmp(this->cstr_, other.cstr_, min_len);
  if (comp < 0) return true;
  if (comp > 0) return false;
  return (this_len < other_len);
}

// Says whether two keys are the same number or the same text.
// json_value.cpp:285
inline bool Value::CZString::operator==(const CZString& other) const {
  if (!cstr_) return index_ == other.index_;
  //return strcmp(cstr_, other.cstr_) == 0;
  // Assume both are strings.
  unsigned this_len = this->storage_.length_;
  unsigned other_len = other.storage_.length_;
  if (this_len != other_len) return false;
  int comp = memcmp(this->cstr_, other.cstr_, this_len);
  return comp == 0;
}

// Returns the characters of a key, or null for a number.
// json_value.cpp:299
inline const char* Value::CZString::data() const { return cstr_; }

// Returns the length of a key's text.
// json_value.cpp:300
inline unsigned Value::CZString::length() const { return storage_.length_; }

// Copies a value with its text, its members and its comments.
// json_value.cpp:401
Value::Value(Value const& other)
    : type_(other.type_), allocated_(false)
      ,
      comments_(0), start_(other.start_), limit_(other.limit_)
{
  switch (type_) {
  case nullValue:
  case intValue:
  case uintValue:
  case realValue:
  case booleanValue:
    value_ = other.value_;
    break;
  case stringValue:
    if (other.value_.string_ && other.allocated_) {
      unsigned len;
      char const* str;
      decodePrefixedString(other.allocated_, other.value_.string_,
          &len, &str);
      value_.string_ = duplicateAndPrefixStringValue(str, len);
      allocated_ = true;
    } else {
      value_.string_ = other.value_.string_;
      allocated_ = false;
    }
    break;
  case arrayValue:
  case objectValue:
    value_.map_ = new ObjectValues(*other.value_.map_);
    break;
  default:
    JSON_ASSERT_AT(false, 2818);
  }
  if (other.comments_) {
    comments_ = new CommentInfo[numberOfCommentPlacement];
    for (int comment = 0; comment < numberOfCommentPlacement; ++comment) {
      const CommentInfo& otherComment = other.comments_[comment];
      if (otherComment.comment_)
        comments_[comment].setComment(
            otherComment.comment_, strlen(otherComment.comment_));
    }
  }
}

// Says whether this value sorts before another one.
// json_value.cpp:501
bool Value::operator<(const Value& other) const {
  int typeDelta = type_ - other.type_;
  if (typeDelta)
    return typeDelta < 0 ? true : false;
  switch (type_) {
  case nullValue:
    return false;
  case intValue:
    return value_.int_ < other.value_.int_;
  case uintValue:
    return value_.uint_ < other.value_.uint_;
  case realValue:
    return value_.real_ < other.value_.real_;
  case booleanValue:
    return value_.bool_ < other.value_.bool_;
  case stringValue:
  {
    if ((value_.string_ == 0) || (other.value_.string_ == 0)) {
      if (other.value_.string_) return true;
      else return false;
    }
    unsigned this_len;
    unsigned other_len;
    char const* this_str;
    char const* other_str;
    decodePrefixedString(this->allocated_, this->value_.string_, &this_len, &this_str);
    decodePrefixedString(other.allocated_, other.value_.string_, &other_len, &other_str);
    unsigned min_len = std::min(this_len, other_len);
    int comp = memcmp(this_str, other_str, min_len);
    if (comp < 0) return true;
    if (comp > 0) return false;
    return (this_len < other_len);
  }
  case arrayValue:
  case objectValue: {
    int delta = int(value_.map_->size() - other.value_.map_->size());
    if (delta)
      return delta < 0;
    return (*value_.map_) < (*other.value_.map_);
  }
  default:
    JSON_ASSERT_AT(false, 2928);
  }
  return false; // unreachable
}

// Says whether two values have the same kind and content.
// json_value.cpp:553
bool Value::operator==(const Value& other) const {
  // if ( type_ != other.type_ )
  // GCC 2.95.3 says:
  // attempt to take address of bit-field structure member `Json::Value::type_'
  // Beats me, but a temp solves the problem.
  int temp = other.type_;
  if (type_ != temp)
    return false;
  switch (type_) {
  case nullValue:
    return true;
  case intValue:
    return value_.int_ == other.value_.int_;
  case uintValue:
    return value_.uint_ == other.value_.uint_;
  case realValue:
    return value_.real_ == other.value_.real_;
  case booleanValue:
    return value_.bool_ == other.value_.bool_;
  case stringValue:
  {
    if ((value_.string_ == 0) || (other.value_.string_ == 0)) {
      return (value_.string_ == other.value_.string_);
    }
    unsigned this_len;
    unsigned other_len;
    char const* this_str;
    char const* other_str;
    decodePrefixedString(this->allocated_, this->value_.string_, &this_len, &this_str);
    decodePrefixedString(other.allocated_, other.value_.string_, &other_len, &other_str);
    if (this_len != other_len) return false;
    int comp = memcmp(this_str, other_str, this_len);
    return comp == 0;
  }
  case arrayValue:
  case objectValue:
    return value_.map_->size() == other.value_.map_->size() &&
           (*value_.map_) == (*other.value_.map_);
  default:
    JSON_ASSERT_AT(false, 2978);
  }
  return false; // unreachable
}

// Returns the characters of a text value.
// json_value.cpp:599
const char* Value::asCString() const {
  JSON_ASSERT_MESSAGE(type_ == stringValue,
                      "in Json::Value::asCString(): requires stringValue", 2987);
  if (value_.string_ == 0) return 0;
  unsigned this_len;
  char const* this_str;
  decodePrefixedString(this->allocated_, this->value_.string_, &this_len, &this_str);
  return this_str;
}

// Returns the value as an unsigned number of 32 bits.
// json_value.cpp:675
Value::UInt Value::asUInt() const {
  switch (type_) {
  case intValue:
    JSON_ASSERT_MESSAGE(isUInt(), "LargestInt out of UInt range", 3064);
    return UInt(value_.int_);
  case uintValue:
    JSON_ASSERT_MESSAGE(isUInt(), "LargestUInt out of UInt range", 3067);
    return UInt(value_.uint_);
  case realValue:
    JSON_ASSERT_MESSAGE(InRange(value_.real_, 0, maxUInt),
                        "double out of UInt range", 3071);
    return UInt(value_.real_);
  case nullValue:
    return 0;
  case booleanValue:
    return value_.bool_ ? 1 : 0;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to UInt.", 3080);
}

// Returns the value as a signed number of 64 bits.
// json_value.cpp:699
Value::Int64 Value::asInt64() const {
  switch (type_) {
  case intValue:
    return Int64(value_.int_);
  case uintValue:
    JSON_ASSERT_MESSAGE(isInt64(), "LargestUInt out of Int64 range", 3090);
    return Int64(value_.uint_);
  case realValue:
    JSON_ASSERT_MESSAGE(InRange(value_.real_, minInt64, maxInt64),
                        "double out of Int64 range", 3094);
    return Int64(value_.real_);
  case nullValue:
    return 0;
  case booleanValue:
    return value_.bool_ ? 1 : 0;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to Int64.", 3103);
}

// Returns the value as an unsigned number of 64 bits.
// json_value.cpp:720
Value::UInt64 Value::asUInt64() const {
  switch (type_) {
  case intValue:
    JSON_ASSERT_MESSAGE(isUInt64(), "LargestInt out of UInt64 range", 3109);
    return UInt64(value_.int_);
  case uintValue:
    return UInt64(value_.uint_);
  case realValue:
    JSON_ASSERT_MESSAGE(InRange(value_.real_, 0, maxUInt64),
                        "double out of UInt64 range", 3115);
    return UInt64(value_.real_);
  case nullValue:
    return 0;
  case booleanValue:
    return value_.bool_ ? 1 : 0;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to UInt64.", 3124);
}

// Returns the value as a double.
// json_value.cpp:758
double Value::asDouble() const {
  switch (type_) {
  case intValue:
    return static_cast<double>(value_.int_);
  case uintValue:
    return static_cast<double>(value_.uint_);
  case realValue:
    return value_.real_;
  case nullValue:
    return 0.0;
  case booleanValue:
    return value_.bool_ ? 1.0 : 0.0;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to double.", 3163);
}

// Returns the value as a float.
// json_value.cpp:780
float Value::asFloat() const {
  switch (type_) {
  case intValue:
    return static_cast<float>(value_.int_);
  case uintValue:
    return static_cast<float>(value_.uint_);
  case realValue:
    return static_cast<float>(value_.real_);
  case nullValue:
    return 0.0;
  case booleanValue:
    return value_.bool_ ? 1.0f : 0.0f;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to float.", 3185);
}

// Says whether the value counts as true.
// json_value.cpp:802
bool Value::asBool() const {
  switch (type_) {
  case booleanValue:
    return value_.bool_;
  case nullValue:
    return false;
  case intValue:
    return value_.int_ ? true : false;
  case uintValue:
    return value_.uint_ ? true : false;
  case realValue:
    return value_.real_ ? true : false;
  default:
    break;
  }
  JSON_FAIL_MESSAGE("Value is not convertible to bool.", 3203);
}

// Removes all elements.
// json_value.cpp:886
void Value::clear() {
  JSON_ASSERT_MESSAGE(type_ == nullValue || type_ == arrayValue ||
                          type_ == objectValue,
                      "in Json::Value::clear(): requires complex value", 3275);
  start_ = 0;
  limit_ = 0;
  switch (type_) {
  case arrayValue:
  case objectValue:
    value_.map_->clear();
    break;
  default:
    break;
  }
}

// Gives an array a new number of elements.
// json_value.cpp:902
void Value::resize(ArrayIndex newSize) {
  JSON_ASSERT_MESSAGE(type_ == nullValue || type_ == arrayValue,
                      "in Json::Value::resize(): requires arrayValue", 3290);
  if (type_ == nullValue)
    *this = Value(arrayValue);
  ArrayIndex oldSize = size();
  if (newSize == 0)
    clear();
  else if (newSize > oldSize)
    (*this)[newSize - 1];
  else {
    for (ArrayIndex index = newSize; index < oldSize; ++index) {
      value_.map_->erase(index);
    }
    JSON_ASSERT_AT(size() == newSize, 3302);
  }
}

// Returns an element of an array and adds it when it is missing.
// json_value.cpp:920
Value& Value::operator[](ArrayIndex index) {
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == arrayValue,
      "in Json::Value::operator[](ArrayIndex): requires arrayValue", 3309);
  if (type_ == nullValue)
    *this = Value(arrayValue);
  CZString key(index);
  ObjectValues::iterator it = value_.map_->lower_bound(key);
  if (it != value_.map_->end() && (*it).first == key)
    return (*it).second;

  ObjectValues::value_type defaultValue(key, nullRef);
  it = value_.map_->insert(it, defaultValue);
  return (*it).second;
}

// Returns an element of an array and adds it when it is missing.
// json_value.cpp:936
Value& Value::operator[](int index) {
  JSON_ASSERT_MESSAGE(
      index >= 0,
      "in Json::Value::operator[](int index): index cannot be negative", 3325);
  return (*this)[ArrayIndex(index)];
}

// Returns an element of an array, or the null value when it is missing.
// json_value.cpp:943
const Value& Value::operator[](ArrayIndex index) const {
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == arrayValue,
      "in Json::Value::operator[](ArrayIndex)const: requires arrayValue", 3332);
  if (type_ == nullValue)
    return nullRef;
  CZString key(index);
  ObjectValues::const_iterator it = value_.map_->find(key);
  if (it == value_.map_->end())
    return nullRef;
  return (*it).second;
}

// Returns an element of an array, or the null value when it is missing.
// json_value.cpp:956
const Value& Value::operator[](int index) const {
  JSON_ASSERT_MESSAGE(
      index >= 0,
      "in Json::Value::operator[](int index) const: index cannot be negative", 3345);
  return (*this)[ArrayIndex(index)];
}

// Returns the member of this name and adds it when it is missing.
// json_value.cpp:974
Value& Value::resolveReference(const char* key) {
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == objectValue,
      "in Json::Value::resolveReference(): requires objectValue", 3363);
  if (type_ == nullValue)
    *this = Value(objectValue);
  CZString actualKey(
      key, static_cast<unsigned>(strlen(key)), CZString::noDuplication); // NOTE!
  ObjectValues::iterator it = value_.map_->lower_bound(actualKey);
  if (it != value_.map_->end() && (*it).first == actualKey)
    return (*it).second;

  ObjectValues::value_type defaultValue(actualKey, nullRef);
  it = value_.map_->insert(it, defaultValue);
  Value& value = (*it).second;
  return value;
}

// Returns the member of this name and adds it when it is missing.
// json_value.cpp:993
Value& Value::resolveReference(char const* key, char const* end)
{
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == objectValue,
      "in Json::Value::resolveReference(key, end): requires objectValue", 3383);
  if (type_ == nullValue)
    *this = Value(objectValue);
  CZString actualKey(
      key, static_cast<unsigned>(end-key), CZString::duplicateOnCopy);
  ObjectValues::iterator it = value_.map_->lower_bound(actualKey);
  if (it != value_.map_->end() && (*it).first == actualKey)
    return (*it).second;

  ObjectValues::value_type defaultValue(actualKey, nullRef);
  it = value_.map_->insert(it, defaultValue);
  Value& value = (*it).second;
  return value;
}

// Says whether an array has an element of this number.
// json_value.cpp:1017
inline bool Value::isValidIndex(ArrayIndex index) const { return index < size(); }

// Looks for the member of this name.
// json_value.cpp:1019
Value const* Value::find(char const* key, char const* end) const
{
  JSON_ASSERT_MESSAGE(
      type_ == nullValue || type_ == objectValue,
      "in Json::Value::find(key, end, found): requires objectValue or nullValue", 3409);
  if (type_ == nullValue) return NULL;
  CZString actualKey(key, static_cast<unsigned>(end-key), CZString::noDuplication);
  ObjectValues::const_iterator it = value_.map_->find(actualKey);
  if (it == value_.map_->end()) return NULL;
  return &(*it).second;
}

// Removes a member and hands over its value.
// json_value.cpp:1084
bool Value::removeMember(const char* key, const char* end, Value* removed)
{
  if (type_ != objectValue) {
    return false;
  }
  CZString actualKey(key, static_cast<unsigned>(end-key), CZString::noDuplication);
  ObjectValues::iterator it = value_.map_->find(actualKey);
  if (it == value_.map_->end())
    return false;
  *removed = it->second;
  value_.map_->erase(it);
  return true;
}

// Removes a member and hands over its value.
// json_value.cpp:1101
bool Value::removeMember(std::string const& key, Value* removed)
{
  return removeMember(key.data(), key.data() + key.length(), removed);
}

// Removes a member and returns its value.
// json_value.cpp:1105
Value Value::removeMember(const char* key)
{
  JSON_ASSERT_MESSAGE(type_ == nullValue || type_ == objectValue,
                      "in Json::Value::removeMember(): requires objectValue", 3494);
  if (type_ == nullValue)
    return nullRef;

  Value removed;  // null
  removeMember(key, key + strlen(key), &removed);
  return removed; // still null if removeMember() did nothing
}

// Removes a member and returns its value.
// json_value.cpp:1116
Value Value::removeMember(const std::string& key)
{
  return removeMember(key.c_str());
}

// Removes an element of an array and moves the later ones down.
// json_value.cpp:1121
bool Value::removeIndex(ArrayIndex index, Value* removed) {
  if (type_ != arrayValue) {
    return false;
  }
  CZString key(index);
  ObjectValues::iterator it = value_.map_->find(key);
  if (it == value_.map_->end()) {
    return false;
  }
  *removed = it->second;
  ArrayIndex oldSize = size();
  // shift left all items left, into the place of the "removed"
  for (ArrayIndex i = index; i < (oldSize - 1); ++i){
    CZString key(i);
    (*value_.map_)[key] = (*this)[i + 1];
  }
  // erase the last one ("leftover")
  CZString keyLast(oldSize - 1);
  ObjectValues::iterator itLast = value_.map_->find(keyLast);
  value_.map_->erase(itLast);
  return true;
}

// Says whether a floating-point number is a whole one.
// json_value.cpp:1213
inline bool IsIntegral(double d) {
  double integral_part;
  return modf(d, &integral_part) == 0.0;
}

// Says whether the value fits a signed number of 32 bits.
// json_value.cpp:1222
inline bool Value::isInt() const {
  switch (type_) {
  case intValue:
    return value_.int_ >= minInt && value_.int_ <= maxInt;
  case uintValue:
    return value_.uint_ <= UInt(maxInt);
  case realValue:
    return value_.real_ >= minInt && value_.real_ <= maxInt &&
           IsIntegral(value_.real_);
  default:
    break;
  }
  return false;
}

// Says whether the value fits an unsigned number of 32 bits.
// json_value.cpp:1237
inline bool Value::isUInt() const {
  switch (type_) {
  case intValue:
    return value_.int_ >= 0 && LargestUInt(value_.int_) <= LargestUInt(maxUInt);
  case uintValue:
    return value_.uint_ <= maxUInt;
  case realValue:
    return value_.real_ >= 0 && value_.real_ <= maxUInt &&
           IsIntegral(value_.real_);
  default:
    break;
  }
  return false;
}

// Says whether the value fits a signed number of 64 bits.
// json_value.cpp:1252
// noinline: the target calls it out of line in 0xa805c0; its own body is at 0xa87060, which is on main.
__declspec(noinline) inline bool Value::isInt64() const {
  switch (type_) {
  case intValue:
    return true;
  case uintValue:
    return value_.uint_ <= UInt64(maxInt64);
  case realValue:
    // Note that maxInt64 (= 2^63 - 1) is not exactly representable as a
    // double, so double(maxInt64) will be rounded up to 2^63. Therefore we
    // require the value to be strictly less than the limit.
    return value_.real_ >= double(minInt64) &&
           value_.real_ < double(maxInt64) && IsIntegral(value_.real_);
  default:
    break;
  }
  return false;
}

// Says whether the value fits an unsigned number of 64 bits.
// json_value.cpp:1272
// noinline: the target calls it out of line in 0xa80e40; its own body is at 0xa87730, which is on main.
__declspec(noinline) inline bool Value::isUInt64() const {
  switch (type_) {
  case intValue:
    return value_.int_ >= 0;
  case uintValue:
    return true;
  case realValue:
    // Note that maxUInt64 (= 2^64 - 1) is not exactly representable as a
    // double, so double(maxUInt64) will be rounded up to 2^64. Therefore we
    // require the value to be strictly less than the limit.
    return value_.real_ >= 0 && value_.real_ < maxUInt64AsDouble &&
           IsIntegral(value_.real_);
  default:
    break;
  }
  return false;
}

// Keeps a comment for one of the three places.
// json_value.cpp:1310
void Value::setComment(const char* comment, size_t len, CommentPlacement placement) {
  if (!comments_)
    comments_ = new CommentInfo[numberOfCommentPlacement];
  if ((len > 0) && (comment[len-1] == '\n')) {
    // Always discard trailing newline, to aid indentation.
    len -= 1;
  }
  comments_[placement].setComment(comment, len);
}

// Steps to an element.
// json_value.cpp:1408
inline PathArgument::PathArgument(ArrayIndex index)
    : key_(), index_(index), kind_(kindIndex) {}

// Steps to a member.
// json_value.cpp:1414
inline PathArgument::PathArgument(const std::string& key)
    : key_(key.c_str()), index_(), kind_(kindKey) {}

// Takes a path and up to five arguments for its open places.
// json_value.cpp:1420
Path::Path(const std::string& path,
           const PathArgument& a1,
           const PathArgument& a2,
           const PathArgument& a3,
           const PathArgument& a4,
           const PathArgument& a5) {
  InArgs in;
  in.push_back(&a1);
  in.push_back(&a2);
  in.push_back(&a3);
  in.push_back(&a4);
  in.push_back(&a5);
  makePath(path, in);
}

// Splits a path into its steps.
// json_value.cpp:1435
void Path::makePath(const std::string& path, const InArgs& in) {
  const char* current = path.c_str();
  const char* end = current + path.length();
  InArgs::const_iterator itInArg = in.begin();
  while (current != end) {
    if (*current == '[') {
      ++current;
      if (*current == '%')
        addPathInArg(path, in, itInArg, PathArgument::kindIndex);
      else {
        ArrayIndex index = 0;
        for (; current != end && *current >= '0' && *current <= '9'; ++current)
          index = index * 10 + ArrayIndex(*current - '0');
        args_.push_back(index);
      }
      if (current == end || *current++ != ']')
        invalidPath(path, int(current - path.c_str()));
    } else if (*current == '%') {
      addPathInArg(path, in, itInArg, PathArgument::kindKey);
      ++current;
    } else if (*current == '.') {
      ++current;
    } else {
      const char* beginName = current;
      while (current != end && !strchr("[.", *current))
        ++current;
      args_.push_back(std::string(beginName, current));
    }
  }
}

// Puts the next argument into an open place of the path.
// json_value.cpp:1466
inline void Path::addPathInArg(const std::string& /*path*/,
                        const InArgs& in,
                        InArgs::const_iterator& itInArg,
                        PathArgument::Kind kind) {
  // RULE-EXCEPTION: R17, upstream has these two branches empty but for a comment; they are kept as upstream has them.
  if (itInArg == in.end()) {
    // Error: missing argument %d
  } else if ((*itInArg)->kind_ != kind) {
    // Error: bad argument type
  } else {
    args_.push_back(**itInArg);
  }
}

// Would report a wrong path; the library does nothing.
// json_value.cpp:1479
inline void Path::invalidPath(const std::string& /*path*/, int /*location*/) {
  // Error: invalid path.
}

// Follows the path and returns what it finds, or the given value.
// json_value.cpp:1506
Value Path::resolve(const Value& root, const Value& defaultValue) const {
  const Value* node = &root;
  for (Args::const_iterator it = args_.begin(); it != args_.end(); ++it) {
    const PathArgument& arg = *it;
    if (arg.kind_ == PathArgument::kindIndex) {
      if (!node->isArray() || !node->isValidIndex(arg.index_))
        return defaultValue;
      node = &((*node)[arg.index_]);
    } else if (arg.kind_ == PathArgument::kindKey) {
      if (!node->isObject())
        return defaultValue;
      node = &((*node)[arg.key_]);
      if (node == &Value::nullRef)
        return defaultValue;
    }
  }
  return *node;
}

// Writes a value with a new writer and returns the text.
// json_writer.cpp:1144
std::string writeString(StreamWriter::Factory const& builder, Value const& root) {
  std::ostringstream sout;
  StreamWriterPtr const writer(builder.newStreamWriter());
  writer->write(root, &sout);
  return sout.str();
}
}  // namespace Json
