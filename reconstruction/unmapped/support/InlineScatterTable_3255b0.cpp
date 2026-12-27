// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3255b0 BSTScatterTable<InlineTableTraits<Value3255b0, 8>>::Rehash
// CI hash: 0x3255b0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue3255b0@@$07@@@@QEAAXXZ
// 0x32cac0 BSTScatterTable<InlineTableTraits<Value32cac0, 8>>::Rehash
// CI hash: 0x32cac0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue32cac0@@$07@@@@QEAAXXZ
// 0x4e09a0 BSTScatterTable<InlineTableTraits<Value4e09a0, 64>>::Rehash
// CI hash: 0x4e09a0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e09a0@@$0EA@@@@@QEAAXXZ
// 0x4e20a0 BSTScatterTable<InlineTableTraits<Value4e20a0, 64>>::Rehash
// CI hash: 0x4e20a0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e20a0@@$0EA@@@@@QEAAXXZ
// 0x4e2d70 BSTScatterTable<InlineTableTraits<Value4e2d70, 64>>::Rehash
// CI hash: 0x4e2d70 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e2d70@@$0EA@@@@@QEAAXXZ
// 0x4e3640 BSTScatterTable<InlineTableTraits<Value4e3640, 64>>::Rehash
// CI hash: 0x4e3640 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e3640@@$0EA@@@@@QEAAXXZ
// 0x4f3bd0 BSTScatterTable<InlineTableTraits<Value4f3bd0, 32>>::Rehash
// CI hash: 0x4f3bd0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4f3bd0@@$0CA@@@@@QEAAXXZ
// 0x6c1f70 BSTScatterTable<InlineTableTraits<Value6c1f70, 16>>::Rehash
// CI hash: 0x6c1f70 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue6c1f70@@$0BA@@@@@QEAAXXZ
// 0x73de90 BSTScatterTable<InlineTableTraits<Value73de90, 8>>::Rehash
// CI hash: 0x73de90 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue73de90@@$07@@@@QEAAXXZ
// 0x792f10 BSTScatterTable<InlineTableTraits<Value792f10, 64>>::Rehash
// CI hash: 0x792f10 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue792f10@@$0EA@@@@@QEAAXXZ
// 0x7a6ed0 BSTScatterTable<InlineTableTraits<Value7a6ed0, 64>>::Rehash
// CI hash: 0x7a6ed0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue7a6ed0@@$0EA@@@@@QEAAXXZ
// 0x80dd40 BSTScatterTable<InlineTableTraits<Value80dd40, 256>>::Rehash
// CI hash: 0x80dd40 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue80dd40@@$0BAA@@@@@QEAAXXZ
// 0x11dcc00 BSTScatterTable<InlineTableTraits<Value11dcc00, 64>>::Rehash
// CI hash: 0x11dcc00 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue11dcc00@@$0EA@@@@@QEAAXXZ
// InlineTableTraits, T, kCount, Value3255b0, Value32cac0, Value4e09a0, Value4e20a0, Value4e2d70, Value4e3640, Value4f3bd0, Value6c1f70, Value73de90, Value792f10, Value7a6ed0, Value80dd40, Value11dcc00: GUESS(low) STANDIN; the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// Adapted bodies: none.
#include "../../bscore/BSTScatterTable.h"
#include "InlineScatterTable_3255b0.h"

#include <cstdint>

// The value types of the compared tables. guess: the tables hold pointers; the code only copies the values, as eight bytes each.
struct Value3255b0;
struct Value32cac0;
struct Value4e09a0;
struct Value4e20a0;
struct Value4e2d70;
struct Value4e3640;
struct Value4f3bd0;
struct Value6c1f70;
struct Value73de90;
struct Value792f10;
struct Value7a6ed0;
struct Value80dd40;
struct Value11dcc00;

// A table from a 32-bit number to a pointer. Its first kCount entries lie inside the table itself.
template <class T, std::uint32_t kCount>
struct InlineTableTraits
{
    typedef std::uint32_t                               KeyType;
    typedef T*                                          ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>       EntryType;
    typedef ScatterTableCRCHash<KeyType>                HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, kCount> StorageType;
};

// Each gives its table the array inside it as its block and puts the stored entries back in; the tables differ in the value
// type and in the number of entries.
// BUG: on a table that is already in use the original doubles the size but gets the same array again. It marks every entry in
// it as free, so what the table held is lost, and goes on marking as many entries again behind the end of the array.
template void BSTScatterTable<InlineTableTraits<Value3255b0, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value32cac0, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e09a0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e20a0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e2d70, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e3640, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4f3bd0, 32>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value6c1f70, 16>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value73de90, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value792f10, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value7a6ed0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value80dd40, 256>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value11dcc00, 64>>::Rehash();
