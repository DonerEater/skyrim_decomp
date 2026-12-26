// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed, opened for an earlier draft of this function; no text of it stands here).
// Code origin: original; one explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0xa79ef0 std::_Tree<>::_Insert_at
// CI hash: 0xa79ef0 ??$_Insert_at@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UStdSetStringa79ef0@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Not_a_node_tag@1@@Z
// Labels: StdSetStringa79ef0.h.
// Treea79ef0: GUESS(low)
// Adapted bodies: none.
#include "StdSetStringa79ef0.h"

using Treea79ef0 = std::set<std::string, StdSetStringa79ef0>::_Mybase;
template Treea79ef0::iterator Treea79ef0::_Insert_at<std::string, std::_Not_a_node_tag>(
    bool,
    Treea79ef0::_Nodeptr,
    std::string&&,
    std::_Not_a_node_tag);
