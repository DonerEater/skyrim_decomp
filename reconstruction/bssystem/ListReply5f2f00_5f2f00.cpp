// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: the constructor follows the merged unit bssystem/ContentReply_5f30a0 (0x5f30a0), on the reply class of unmapped/support/BNETRequester_5f8e60.h; the list and its copy constructor are those of unmapped/support/HeapList764ba0_764ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f2f00 ListReply5f2f00<std::uint32_t>::ListReply5f2f00
// CI hash: 0x5f2f00 ??0?$ListReply5f2f00@I@@QEAA@IPEBDIAEBV?$HeapList764ba0@I@@@Z
// 0x5f3200 ListReply5f2f00<BSPlatform::BSLegalDocument>::ListReply5f2f00
// CI hash: 0x5f3200 ??0?$ListReply5f2f00@VBSLegalDocument@BSPlatform@@@@QEAA@IPEBDIAEBV?$HeapList764ba0@VBSLegalDocument@BSPlatform@@@@@Z
// 0x5f3a20 ListReply5f2f00<BSFixedString>::ListReply5f2f00
// CI hash: 0x5f3a20 ??0?$ListReply5f2f00@VBSFixedString@@@@QEAA@IPEBDIAEBV?$HeapList764ba0@VBSFixedString@@@@@Z
// Adapted bodies: ListReply5f2f00::ListReply5f2f00 from ContentReply::ContentReply of the merged bssystem/ContentReply_5f30a0.h; HeapList764ba0::HeapList764ba0 is instantiated from unmapped/support/HeapList764ba0_764ba0.h, which adapts the merged unmapped/support/CopyList205860.h and unmapped/support/FreeFunction_5fa200.h
#include "ListReply5f2f00_5f2f00.h"

// The replies to requests for a list of numbers, of legal documents and of pooled strings.
template struct ListReply5f2f00<std::uint32_t>;
template struct ListReply5f2f00<BSPlatform::BSLegalDocument>;
template struct ListReply5f2f00<BSFixedString>;
