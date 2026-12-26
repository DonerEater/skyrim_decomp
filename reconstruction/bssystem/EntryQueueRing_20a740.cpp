// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; TakeAll takes the queue lock the way PopFront does in the included header, whose NextQueue and SortByStreamKey are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20a740 BSResource::VisitSorted<BSResource::EntryOf<BSModelDB::DBTraits>, 8, BSResource::LoadOnly<BSModelDB::DBTraits>>
// CI hash: 0x20a740 ??$VisitSorted@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@$07U?$LoadOnly@UDBTraits@BSModelDB@@@2@@BSResource@@YAXAEAU?$EntryQueueRing@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@$07@0@AEAU?$LoadOnly@UDBTraits@BSModelDB@@@0@PEAX@Z
// 0x1174690 BSResource::VisitSorted<BSResource::EntryOf<ScaleformFile::DBTraits>, 8, BSResource::LoadAndCount<ScaleformFile::DBTraits>>
// CI hash: 0x1174690 ??$VisitSorted@V?$Entry@PEAUFileData@ScaleformFile@@UCArgs@?$EntryDBTraits@UDBTraits@ScaleformFile@@V?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@@BSResource@@@BSResource@@$07U?$LoadAndCount@UDBTraits@ScaleformFile@@@2@@BSResource@@YAXAEAU?$EntryQueueRing@V?$Entry@PEAUFileData@ScaleformFile@@UCArgs@?$EntryDBTraits@UDBTraits@ScaleformFile@@V?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@@BSResource@@@BSResource@@$07@0@AEAU?$LoadAndCount@UDBTraits@ScaleformFile@@@0@PEAX@Z
// Adapted bodies: none from outside the project; TakeAll follows PopFront of the merged bssystem/EntryDB_246390.h.
#include "EntryQueueRing_20a740.h"

// The model database hands its waiting entries on without a listener, the Scaleform file database with one and a count.
template void BSResource::VisitSorted(BSResource::EntryQueueRing<BSResource::EntryOf<BSModelDB::DBTraits>, 8>&, BSResource::LoadOnly<BSModelDB::DBTraits>&, void*);
template void BSResource::VisitSorted(BSResource::EntryQueueRing<BSResource::EntryOf<ScaleformFile::DBTraits>, 8>&, BSResource::LoadAndCount<ScaleformFile::DBTraits>&, void*);
