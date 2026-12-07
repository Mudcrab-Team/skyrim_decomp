// Source exposure: mixed (pinned image listing; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e71b0 SkyrimVM::LOSEventSaveFunctor::operator()
// Adapted bodies: none
#include "SkyrimVM_9e71b0.h"

// Writes one line-of-sight registration and keeps going while every write succeeds.
BSContainer::ForEachResult SkyrimVM::LOSEventSaveFunctor::operator()(const BSTSmartPointer<LOSEventData>& a_registration)
{
    ok = ok && a_registration;
    if (ok) {
        ok = handleWriter->WriteHandle(storage, a_registration->handle);
        ok = ok && storage->WriteFormID(a_registration->sourceID);
        ok = ok && storage->WriteFormID(a_registration->targetID);
        ok = ok && storage->WriteByte(a_registration->flags) == 0;
        ok = ok && storage->WriteByte(a_registration->state) == 0;
    }
    return ok ? BSContainer::ForEachResult::Continue : BSContainer::ForEachResult::Stop;
}
