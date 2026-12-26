// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: Json::Path::addPathInArg, from src/lib_json/json_value.cpp at 9cb88d2c, MIT; changed: nothing but the comments. The other two are the compiler's own templates
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_8_o2.cpp:1497 resembles Path::addPathInArg (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa7ada0 std::_Uninitialized_move<>
// 0xa7fee0 Json::Path::addPathInArg
// 0xa7ff80 std::allocator<Json::PathArgument>::allocate
// CI hash: 0xa7ada0 ??$_Uninitialized_move@PEAVPathArgument@Json@@PEAV12@V?$allocator@VPathArgument@Json@@@std@@@std@@YAPEAVPathArgument@Json@@QEAV12@0PEAV12@AEAV?$allocator@VPathArgument@Json@@@0@@Z
// CI hash: 0xa7fee0 ?addPathInArg@Path@Json@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@PEBVPathArgument@Json@@V?$allocator@PEBVPathArgument@Json@@@std@@@4@AEAV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEBVPathArgument@Json@@@std@@@std@@@4@W4Kind@PathArgument@2@@Z
// CI hash: 0xa7ff80 ?allocate@?$allocator@VPathArgument@Json@@@std@@QEAAPEAVPathArgument@Json@@_K@Z
#include "Path_a7fee0.h"

namespace Json {
// Adds the next given step to the way, if there is one and it is of the wanted kind. A full list of steps grows here: it
// allocates a new block and moves the steps, which are the other two functions of this file.
// json_value.cpp:1466
void Path::addPathInArg(const std::string& /*path*/,
                        const InArgs& in,
                        InArgs::const_iterator& itInArg,
                        PathArgument::Kind kind) {
  // RULE-EXCEPTION: R17, the two empty branches are the text of JsonCpp; each keeps a step from being added.
  if (itInArg == in.end()) {
    // Error: missing argument %d
  } else if ((*itInArg)->kind_ != kind) {
    // Error: bad argument type
  } else {
    args_.push_back(**itInArg);
  }
}
}  // namespace Json
