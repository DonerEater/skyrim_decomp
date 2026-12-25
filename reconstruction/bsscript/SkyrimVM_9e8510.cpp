// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e8510 InventoryFilterSaveVisitor::Visit
// CI hash: 0x9e8510 ?Visit@InventoryFilterSaveVisitor@@QEAAIAEB_KAEBQEAVInventoryEventFilter@SkyrimVM@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e8510.h"

#include <cstring>

// Writes one count word in the storage byte order, through the buffer when one is attached.
static inline bool WriteWord(VMStorage& a_storage, std::uint32_t& a_value)
{
    if (a_storage.swapEndian) {
        BSStorageWord::SwapBytes(a_value);
    }
    if (a_storage.buffered && a_storage.buffer) {
        if (a_storage.Reserve(sizeof(a_value)) != 0) {
            return false;
        }
        auto* buffer = a_storage.buffer;
        std::memcpy(buffer->cursor, &a_value, sizeof(a_value));
        buffer->cursor += sizeof(a_value);
        return true;
    }
    return a_storage.Write(sizeof(a_value), &a_value) == 0;
}

// Writes both set sizes, then every form ID of both sets.
inline bool SkyrimVM::InventoryEventFilter::SaveFilter(VMStorage& a_storage)
{
    auto itemCount = items.Size();
    if (!WriteWord(a_storage, itemCount) || a_storage.WriteCount(lists.Size()) != 0) {
        return false;
    }
    FilterWriter writer{a_storage, true};
    items.ForEach(writer);
    lists.ForEach(writer);
    return writer.success;
}

// Writes one handle and its inventory filter, or two empty counts when the handle has no filter.
std::uint32_t InventoryFilterSaveVisitor::Visit(const std::uint64_t& a_handle, SkyrimVM::InventoryEventFilter* const& a_filter)
{
    success = success && header->SaveHandle(*storage, a_handle);
    if (a_filter) {
        success = success && a_filter->SaveFilter(*storage);
    } else {
        success = success && storage->WriteCount(0) == 0;
        success = success && storage->WriteCount(0) == 0;
    }
    return success;
}
