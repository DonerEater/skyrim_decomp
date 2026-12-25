// Source exposure: mixed (pinned image listing; CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e82e0 SkyrimVM::InventoryEventFilter::Save
// CI hash: 0x9e82e0 ?Save@InventoryEventFilter@SkyrimVM@@QEAA_NAEAVVMStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e82e0.h"

// Writes the two set sizes, then the form ids of both sets. The pinned compiler inlines the first
// Write call and keeps the second as a call to the template's out-of-line copy, as the image does.
bool SkyrimVM::InventoryEventFilter::Save(VMStorage& a_storage)
{
    int status = a_storage.Write(items.QSize());
    if (status == 0) {
        status = a_storage.Write(lists.QSize());
    }
    if (status != 0) {
        return false;
    }

    WriteFormIDToSaveFunctor writer(a_storage);
    items.ForEach(writer);
    lists.ForEach(writer);
    return writer.QSuccess();
}
