// Source exposure: mixed (pinned image listing; 2013 map names; sibling symbol-file names; CommonLibSSE-NG declarations and lock release).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7bb0 StackCallbackArchive::SaveCallbacks
// CI hash: 0x9e7bb0 ?SaveCallbacks@StackCallbackArchive@@QEAA_NAEAVVMStorage@@AEAVCallbackList@@@Z
// Adapted bodies: none in this file; the header's CallbackList::Unlock is an adapted body (see the header).
#include "StackCallbackArchive_9e7bb0.h"

// Writes the number of queued callbacks, then saves each callback under the queue lock.
bool StackCallbackArchive::SaveCallbacks(VMStorage& a_storage, CallbackList& a_callbacks)
{
    ForEachCounter counter;
    a_callbacks.ForEach(counter);
    bool result = a_storage.Write(counter.count) == 0;
    if (result) {
        SaveCallbacksFunctor saver(a_storage);
        a_callbacks.ForEach(saver);
        result = saver.success;
    }
    return result;
}
