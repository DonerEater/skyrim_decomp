// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: every function here, from src/lib_json/json_value.cpp at 9cb88d2c, MIT; changed: helpers that are not compared marked inline
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_a_o2.cpp:1109 resembles Value::swapPayload (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492120.cpp:90 resembles Value::swap, Value::operator= (:84) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141490000_e_o2.cpp:577 resembles Value::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa7cd50 Json::Value::operator=
// 0xa7d8e0 Json::Value::operator[]
// CI hash: 0xa7cd50 ??4Value@Json@@QEAAAEAV01@V01@@Z
// CI hash: 0xa7d8e0 ??AValue@Json@@QEBAAEBV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
#include "Value_a7cd50.h"

namespace Json {
// Exchanges kind and content of two values, without their comments and offsets.
// json_value.cpp:474
inline void Value::swapPayload(Value& other) {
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

// Takes over another value.
// json_value.cpp:469
Value& Value::operator=(Value other) {
  swap(other);
  return *this;
}

// Returns the member of this name, or the null value when it is missing.
// json_value.cpp:1036
Value const& Value::operator[](std::string const& key) const
{
  Value const* found = find(key.data(), key.data() + key.length());
  if (!found) return nullRef;
  return *found;
}
}  // namespace Json
