// Source exposure: mixed (pinned image listing and community declarations; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9eae70 InventoryFilterTable::WriteSave
// CI hash: 0x9eae70 ?WriteSave@InventoryFilterTable@@QEBA?AW4VisitResult@@AEAUInventoryFilterSaveFunctor@SkyrimVM@@@Z
// Adapted bodies: none
#include "SkyrimVM_9eae70.h"

// Saves every occupied entry until the functor reports a failed write.
VisitResult InventoryFilterTable::WriteSave(SkyrimVM::InventoryFilterSaveFunctor& a_save) const
{
    ConstIterator it = BeginImpl();
    const ConstIterator end = EndImpl();
    VisitResult result = VisitResult::Continue;
    while (it != end && result == VisitResult::Continue) {
        result = a_save((*it).key, (*it).value);
        ++it;
    }
    return result;
}
