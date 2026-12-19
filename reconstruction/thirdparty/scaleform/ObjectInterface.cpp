// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf54a0 GFxValue::ObjectInterface::GetArraySize
// 0xcf71c0 GArrayPaged::Resize
// Adapted bodies: none
#include "ObjectInterface.h"

std::uint32_t GFxValue::ObjectInterface::GetArraySize(void* a_data) const
{
    // An array value's data is the object interface of the array object.
    GASArrayObject* array = static_cast<GASArrayObject*>(static_cast<GASObjectInterface*>(a_data));
    return array->unk78;
}

void GArrayPaged::Resize(std::size_t a_newSize)
{
    if (a_newSize > size) {
        std::size_t neededPages = (a_newSize + 0x3FF) >> 10;
        std::size_t i = numPages;
        while (i < neededPages) {
            if (i >= pageCapacity) {
                if (pages) {
                    pages = static_cast<void**>(gGlobalHeap->Realloc(pages, (pageCapacity + 5) * sizeof(void*)));
                } else {
                    pages = static_cast<void**>(gGlobalHeap->AllocAutoHeap(this, 5 * sizeof(void*), GAllocInfo{ 2 }));
                }
                pageCapacity += 5;
            }
            pages[i] = gGlobalHeap->AllocAutoHeap(this, 0x2000, GAllocInfo{ 2 });
            ++i;
            ++numPages;
        }
        size = a_newSize;
    } else if (a_newSize < size) {
        size = a_newSize;
    }
}
