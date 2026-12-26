// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60c930 AddItem60c930
// CI hash: 0x60c930 ?AddItem60c930@@YAXPEBDVContent125ac80@@UPart60c930@@PEAV?$BSTArray@PEAVItem60c930@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "Item60c930_60c930.h"

// The record goes to Function125b260 by value; the item keeps what that gives, not the record.
void AddItem60c930(const char* a_name, Content125ac80 a_record, Part60c930 a_part, BSTArray<Item60c930*, BSTArrayHeapAllocator>* a_items)
{
    a_items->Add(new Item60c930(a_name, Function125b260(a_record), a_part));
}
