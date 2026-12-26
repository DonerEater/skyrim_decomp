// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; adapted list-clearing loop
// SimpleListDeletingDtor, Tag_17bfd0, Tag_18ec50, Tag_1c6f30, Tag_1d0a70, Tag_240480, Tag_24fbc0, Tag_3f0880, Tag_3f4560, Tag_5be9a0, Tag_5bea30, Tag_6d07c0, Tag_735990, Tag_eb40b0: GUESS(low) STANDIN; stand-in tag types and wrapper
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// 0x17bfd0 BSSimpleList<Tag_17bfd0*>::`scalar deleting destructor'
// CI hash: 0x17bfd0 ??_G?$BSSimpleList@PEAUTag_17bfd0@@@@QEAAPEAXI@Z
// 0x18ec50 BSSimpleList<Tag_18ec50*>::`scalar deleting destructor'
// CI hash: 0x18ec50 ??_G?$BSSimpleList@PEAUTag_18ec50@@@@QEAAPEAXI@Z
// 0x1c6f30 BSSimpleList<Tag_1c6f30*>::`scalar deleting destructor'
// CI hash: 0x1c6f30 ??_G?$BSSimpleList@PEAUTag_1c6f30@@@@QEAAPEAXI@Z
// 0x1d0a70 BSSimpleList<Tag_1d0a70*>::`scalar deleting destructor'
// CI hash: 0x1d0a70 ??_G?$BSSimpleList@PEAUTag_1d0a70@@@@QEAAPEAXI@Z
// 0x240480 BSSimpleList<Tag_240480*>::`scalar deleting destructor'
// CI hash: 0x240480 ??_G?$BSSimpleList@PEAUTag_240480@@@@QEAAPEAXI@Z
// 0x24fbc0 BSSimpleList<Tag_24fbc0*>::`scalar deleting destructor'
// CI hash: 0x24fbc0 ??_G?$BSSimpleList@PEAUTag_24fbc0@@@@QEAAPEAXI@Z
// 0x3f0880 BSSimpleList<Tag_3f0880*>::`scalar deleting destructor'
// CI hash: 0x3f0880 ??_G?$BSSimpleList@PEAUTag_3f0880@@@@QEAAPEAXI@Z
// 0x3f4560 BSSimpleList<Tag_3f4560*>::`scalar deleting destructor'
// CI hash: 0x3f4560 ??_G?$BSSimpleList@PEAUTag_3f4560@@@@QEAAPEAXI@Z
// 0x5be9a0 BSSimpleList<Tag_5be9a0*>::`scalar deleting destructor'
// CI hash: 0x5be9a0 ??_G?$BSSimpleList@PEAUTag_5be9a0@@@@QEAAPEAXI@Z
// 0x5bea30 BSSimpleList<Tag_5bea30*>::`scalar deleting destructor'
// CI hash: 0x5bea30 ??_G?$BSSimpleList@PEAUTag_5bea30@@@@QEAAPEAXI@Z
// 0x6d07c0 BSSimpleList<Tag_6d07c0*>::`scalar deleting destructor'
// CI hash: 0x6d07c0 ??_G?$BSSimpleList@PEAUTag_6d07c0@@@@QEAAPEAXI@Z
// 0x735990 BSSimpleList<Tag_735990*>::`scalar deleting destructor'
// CI hash: 0x735990 ??_G?$BSSimpleList@PEAUTag_735990@@@@QEAAPEAXI@Z
// 0xeb40b0 BSSimpleList<Tag_eb40b0*>::`scalar deleting destructor'
// CI hash: 0xeb40b0 ??_G?$BSSimpleList@PEAUTag_eb40b0@@@@QEAAPEAXI@Z
#include "SimpleListDeletingDtor.h"

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_17bfd0*>.
void SimpleListDeletingDtor::Delete_17bfd0(BSSimpleList<Tag_17bfd0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_18ec50*>.
void SimpleListDeletingDtor::Delete_18ec50(BSSimpleList<Tag_18ec50*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_1c6f30*>.
void SimpleListDeletingDtor::Delete_1c6f30(BSSimpleList<Tag_1c6f30*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_1d0a70*>.
void SimpleListDeletingDtor::Delete_1d0a70(BSSimpleList<Tag_1d0a70*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_240480*>.
void SimpleListDeletingDtor::Delete_240480(BSSimpleList<Tag_240480*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_24fbc0*>.
void SimpleListDeletingDtor::Delete_24fbc0(BSSimpleList<Tag_24fbc0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_3f0880*>.
void SimpleListDeletingDtor::Delete_3f0880(BSSimpleList<Tag_3f0880*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_3f4560*>.
void SimpleListDeletingDtor::Delete_3f4560(BSSimpleList<Tag_3f4560*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_5be9a0*>.
void SimpleListDeletingDtor::Delete_5be9a0(BSSimpleList<Tag_5be9a0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_5bea30*>.
void SimpleListDeletingDtor::Delete_5bea30(BSSimpleList<Tag_5bea30*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_6d07c0*>.
void SimpleListDeletingDtor::Delete_6d07c0(BSSimpleList<Tag_6d07c0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_735990*>.
void SimpleListDeletingDtor::Delete_735990(BSSimpleList<Tag_735990*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for BSSimpleList<Tag_eb40b0*>.
void SimpleListDeletingDtor::Delete_eb40b0(BSSimpleList<Tag_eb40b0*>* p)
{
    delete p;
}

