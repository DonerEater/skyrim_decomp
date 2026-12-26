// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, through unmapped/support/Value_a7b1d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: original; explicit instantiation of the compiler's standard header template for a type of JsonCpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none; both functions are the compiler's own templates for the member list that JsonCpp's value.h declares as Value::ObjectValues
// 0xa78d50 std::_Tree_comp_alloc<>::_Buynode<>
// 0xa78db0 std::_Tree_comp_alloc<>::_Buynode<>
// CI hash: 0xa78d50 ??$_Buynode@AEAU?$pair@$$CBVCZString@Value@Json@@V23@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@VCZString@Value@Json@@V23@U?$less@VCZString@Value@Json@@@std@@V?$allocator@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@1@AEAU?$pair@$$CBVCZString@Value@Json@@V23@@1@@Z
// CI hash: 0xa78db0 ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBVCZString@Value@Json@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@VCZString@Value@Json@@V23@U?$less@VCZString@Value@Json@@@std@@V?$allocator@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVCZString@Value@Json@@@1@$$QEAV?$tuple@$$V@1@@Z
#include "Value_a78d50.h"

typedef Json::Value::ObjectValues ObjectValues;

// Value::ObjectValues, member by member. Only the two node functions above are compared here; the members of std::map
// that call them are not.
//
// The copy of a value copies its members, with one new node for each.
template std::map<ObjectValues::key_type, Json::Value>::map(const std::map<ObjectValues::key_type, Json::Value>&);
// A member that is missing is added: one node with a copy of the key and a null value.
template Json::Value& std::map<ObjectValues::key_type, Json::Value>::operator[](const ObjectValues::key_type&);
