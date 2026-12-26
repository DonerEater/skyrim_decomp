// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: one instantiation of the template member End in BSTArrayIterator.h, which follows the merged bsscript/Script_3463b0.h.
// Adapted bodies: BSTArrayWithIterators::End, from the merged bsscript/Script_3463b0.h.
// 0x121ff80 BSTArrayWithIterators<BSTArray, BSTArrayElement121ff80>::End
// CI hash: 0x121ff80 ?End@?$BSTArrayWithIterators@VBSTArray@@UBSTArrayElement121ff80@@@@QEAA?AV?$BSTArrayIterator@UBSTArrayElement121ff80@@@@XZ
#include "BSTArrayElement121ff80.h"

// Gives the position one past the last element of the array, or an empty one when there are no elements.
template BSTArrayIterator<BSTArrayElement121ff80> BSTArrayWithIterators<BSTArray, BSTArrayElement121ff80>::End();
