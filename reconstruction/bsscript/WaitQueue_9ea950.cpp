// Source exposure: mixed (pinned image listing and community declarations; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9ea950 WaitQueue::WriteSave
// CI hash: 0x9ea950 ?WriteSave@WaitQueue@@QEBA?AW4VisitResult@@AEAUWaitSave@@@Z
// Adapted bodies: none
#include "WaitQueue_9ea950.h"

// Passes each queued wait call to the save functor until it asks to stop; returns the last result.
VisitResult WaitQueue::WriteSave(WaitSave& a_save) const
{
    VisitResult result = VisitResult::Continue;
    if (size != 0) {
        const ConstIterator end = End();
        for (ConstIterator it = Begin(); it != end; ++it) {
            result = a_save(*it);
            if (result == VisitResult::Stop) {
                break;
            }
        }
    }
    return result;
}
