// Source exposure: mixed. Drafted by claude-sonnet-5-5 from the local instruction listings of the
// pinned image, with the class layout from the header beside this file. Names are from CharmedBaryon/CommonLibSSE-NG b93280e (MIT) unless labelled in the header.
// Code origin: original reconstruction from the pinned image listing; the destructor follows the merged unit reconstruction/skyrim_shared/forms/TESContainer_1e1160.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:105 resembles TESContainer::~TESContainer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:23535 resembles TESContainer::~TESContainer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1e0b10 TESContainer::GetItemCount
// 0x1e1160 TESContainer::`scalar deleting destructor'
// CI hash: 0x1e1160 ??_GTESContainer@@UEAAPEAXI@Z
#include "TESContainer.h"

std::int32_t TESContainer::GetItemCount(TESBoundObject* a_object) const
{
    std::int32_t total = 0;
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        if (containerObjects[i] && containerObjects[i]->obj == a_object) {
            total += containerObjects[i]->count;
        }
    }
    return total;
}

// TESContainer::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void TESContainer::InitializeDataComponent()
{
}

TESContainer::~TESContainer()
{
	FreeObjectList();
}
