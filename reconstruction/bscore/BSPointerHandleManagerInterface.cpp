// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the sibling source, through the included NiPointer.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the smart pointer is that of reconstruction/gamebryo/nimain/NiPointer.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:122 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x240f50 BSPointerHandleManagerInterface::GetHandle
// 0x18ff80 BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer
#include "BSPointerHandleManagerInterface.h"

template <class T, class Manager>
BSPointerHandle<T> BSPointerHandleManagerInterface<T, Manager>::GetHandle(T* a_ptr)
{
    BSPointerHandle<T> handle;
    if (a_ptr && (a_ptr->GetRefCount() & 0x3ff) == 0) {
        handle.native_handle = kNullHandle;
    } else {
        CreateRefHandle(handle, a_ptr);
    }
    return handle;
}

template <class T, class Manager>
bool BSPointerHandleManagerInterface<T, Manager>::GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    std::uint32_t handle = a_handle.native_handle;
    if (handle != 0) {
        std::uint32_t index = handle & 0xFFFFF;
        std::uint32_t age = handle & 0x3F00000;
        HandleEntry& entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);

        std::uint32_t entryFlags = entry.flags;
        if ((entryFlags & 0x04000000) == 0 ||
            (entryFlags & 0x3F00000) != age ||
            (a_out->GetRefCount() >> 11) != index) {
            a_handle.native_handle = 0;
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }

    return static_cast<bool>(a_out);
}

// Explicit instantiation so the member is emitted as an external symbol in this unit.
template BSPointerHandle<Actor> BSPointerHandleManagerInterface<Actor, BSPointerHandleManager>::GetHandle(Actor*);
template bool BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(BSPointerHandle<TESObjectREFR>&, NiPointer<TESObjectREFR>&);
