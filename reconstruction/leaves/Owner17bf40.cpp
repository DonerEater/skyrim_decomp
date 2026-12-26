// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below. Stamped as a twin of matched 0x17bfd0 (leaves/SimpleListDeletingDtor): source copied, names replaced by placeholders.
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// 0x17bf40 BSSimpleList<Tag_17bf40*>::`scalar deleting destructor'
// CI hash: 0x17bf40 ??_G?$BSSimpleList@PEAUTag_17bf40@@@@QEAAPEAXI@Z
#include "Owner17bf40.h"

void Owner17bf40::Trigger17bf40(BSSimpleList<Tag_17bf40*>* p)
{
    delete p;
}
