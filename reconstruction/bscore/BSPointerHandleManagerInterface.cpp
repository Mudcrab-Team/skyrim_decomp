// Source exposure: mixed. Drafted by claude-sonnet-5-5 from a local listing of the pinned image
// Code origin: original reconstruction from the pinned image listing.
// with types from the header beside this file.
// 0x240f50 BSPointerHandleManagerInterface::GetHandle
// 0x17ebe0 BSPointerHandleManagerInterface::GetSmartPointer
#include "BSPointerHandleManagerInterface.h"

template <class T, class Manager>
BSPointerHandle<T> BSPointerHandleManagerInterface<T, Manager>::GetHandle(T* a_ptr)
{
    BSPointerHandle<T> handle;
    if (a_ptr && (a_ptr->flags & 0x3ff) == 0) {
        handle.native_handle = kNullHandle;
    } else {
        CreateRefHandle(handle, a_ptr);
    }
    return handle;
}

template <class T, class Manager>
bool BSPointerHandleManagerInterface<T, Manager>::GetSmartPointer(
    BSPointerHandle<T>& a_handle,
    NiPointer<T>& a_smartPointerOut)
{
    std::uint32_t rawHandle = a_handle.native_handle;
    if (rawHandle != 0) {
        std::uint32_t index = rawHandle & 0xFFFFF;
        std::uint32_t age = rawHandle & 0x3F00000;
        HandleEntry& entry = g_handleTable[index];
        a_smartPointerOut = static_cast<T*>(entry.object);

        std::uint32_t entryFlags = entry.flags;
        if ((entryFlags & 0x4000000) == 0 ||
            (entryFlags & 0x3F00000) != age ||
            (static_cast<std::uint32_t>(a_smartPointerOut._ptr->refCount) >> 11) != index) {
            a_handle.native_handle = 0;
            if (a_smartPointerOut._ptr != nullptr) {
                a_smartPointerOut = nullptr;
            }
        }
    } else {
        a_smartPointerOut = nullptr;
    }
    return a_smartPointerOut._ptr != nullptr;
}

// Explicit instantiation so the member is emitted as an external symbol in this unit.
template class BSPointerHandleManagerInterface<Actor, BSPointerHandleManager>;
