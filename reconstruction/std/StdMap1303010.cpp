// Source exposure: binary-analysis (the pinned image listing; the source of 0x12b3030 on main).
// Code origin: copied from 0x12b3030 (std/StdMap12b3030), one more explicit instantiation of the compiler's standard header template; here the key is an 8-byte id and the value a std::shared_ptr, there both are stand-in structs, and only the compared member is instantiated.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the explicit instantiation of _Insert_at, from 0x12b3030 (std/StdMap12b3030)
// 0x1303010 std::_Tree<>::_Insert_at
// CI hash: 0x1303010 ??$_Insert_at@AEAU?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@UOwned1303010@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$shared_ptr@UOwned1303010@@@std@@@1@1@Z
#include "StdMap1303010.h"

template StdMap1303010::Tree::iterator StdMap1303010::Tree::_Insert_at<StdMap1303010::Map::value_type&, StdMap1303010::Tree::_Nodeptr>(
    bool,
    StdMap1303010::Tree::_Nodeptr,
    StdMap1303010::Map::value_type&,
    StdMap1303010::Tree::_Nodeptr);
