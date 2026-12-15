// Source exposure: mixed (the project's own BSSimpleList header; the pinned image listing).
// Code origin: same template body as the accepted BSSimpleList reconstruction in this tree, re-instantiated; checked against the pinned image listing.
// 0x5f2390 BSSimpleList<Unk5f2390Item*>::dtor_deleting
// CI hash: 0x5f2390 ??_G?$BSSimpleList@PEAUUnk5f2390Item@@@@QEAAPEAXI@Z
// Adapted bodies: BSSimpleList::~BSSimpleList, RemoveAll (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66, :49), listed in the header.
#include "MenuTopicManager_5f2390.h"

// The deleting destructor is a COMDAT only emitted when a delete expression needs it.
void ForceDeletingDtor(BSSimpleList<Unk5f2390Item*>* a_list)
{
    delete a_list;
}

template BSSimpleList<Unk5f2390Item*>::~BSSimpleList();
