// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// 0x17bfd0 SimpleListNode<Tag_17bfd0*>::scalar_deleting_dtor
// CI hash: 0x17bfd0 ??_G?$SimpleListNode@PEAUTag_17bfd0@@@@QEAAPEAXI@Z
// 0x18ec50 SimpleListNode<Tag_18ec50*>::scalar_deleting_dtor
// CI hash: 0x18ec50 ??_G?$SimpleListNode@PEAUTag_18ec50@@@@QEAAPEAXI@Z
// 0x1c6f30 SimpleListNode<Tag_1c6f30*>::scalar_deleting_dtor
// CI hash: 0x1c6f30 ??_G?$SimpleListNode@PEAUTag_1c6f30@@@@QEAAPEAXI@Z
// 0x1d0a70 SimpleListNode<Tag_1d0a70*>::scalar_deleting_dtor
// CI hash: 0x1d0a70 ??_G?$SimpleListNode@PEAUTag_1d0a70@@@@QEAAPEAXI@Z
// 0x240480 SimpleListNode<Tag_240480*>::scalar_deleting_dtor
// CI hash: 0x240480 ??_G?$SimpleListNode@PEAUTag_240480@@@@QEAAPEAXI@Z
// 0x24fbc0 SimpleListNode<Tag_24fbc0*>::scalar_deleting_dtor
// CI hash: 0x24fbc0 ??_G?$SimpleListNode@PEAUTag_24fbc0@@@@QEAAPEAXI@Z
// 0x3f0880 SimpleListNode<Tag_3f0880*>::scalar_deleting_dtor
// CI hash: 0x3f0880 ??_G?$SimpleListNode@PEAUTag_3f0880@@@@QEAAPEAXI@Z
// 0x3f4560 SimpleListNode<Tag_3f4560*>::scalar_deleting_dtor
// CI hash: 0x3f4560 ??_G?$SimpleListNode@PEAUTag_3f4560@@@@QEAAPEAXI@Z
// 0x5be9a0 SimpleListNode<Tag_5be9a0*>::scalar_deleting_dtor
// CI hash: 0x5be9a0 ??_G?$SimpleListNode@PEAUTag_5be9a0@@@@QEAAPEAXI@Z
// 0x5bea30 SimpleListNode<Tag_5bea30*>::scalar_deleting_dtor
// CI hash: 0x5bea30 ??_G?$SimpleListNode@PEAUTag_5bea30@@@@QEAAPEAXI@Z
// 0x5f2390 SimpleListNode<Tag_5f2390*>::scalar_deleting_dtor
// CI hash: 0x5f2390 ??_G?$SimpleListNode@PEAUTag_5f2390@@@@QEAAPEAXI@Z
// 0x6d07c0 SimpleListNode<Tag_6d07c0*>::scalar_deleting_dtor
// CI hash: 0x6d07c0 ??_G?$SimpleListNode@PEAUTag_6d07c0@@@@QEAAPEAXI@Z
// 0x735990 SimpleListNode<Tag_735990*>::scalar_deleting_dtor
// CI hash: 0x735990 ??_G?$SimpleListNode@PEAUTag_735990@@@@QEAAPEAXI@Z
// 0xeb40b0 SimpleListNode<Tag_eb40b0*>::scalar_deleting_dtor
// CI hash: 0xeb40b0 ??_G?$SimpleListNode@PEAUTag_eb40b0@@@@QEAAPEAXI@Z
#include "SimpleListDeletingDtor.h"

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_17bfd0*>.
void SimpleListDeletingDtor::Delete_17bfd0(SimpleListNode<Tag_17bfd0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_18ec50*>.
void SimpleListDeletingDtor::Delete_18ec50(SimpleListNode<Tag_18ec50*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_1c6f30*>.
void SimpleListDeletingDtor::Delete_1c6f30(SimpleListNode<Tag_1c6f30*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_1d0a70*>.
void SimpleListDeletingDtor::Delete_1d0a70(SimpleListNode<Tag_1d0a70*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_240480*>.
void SimpleListDeletingDtor::Delete_240480(SimpleListNode<Tag_240480*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_24fbc0*>.
void SimpleListDeletingDtor::Delete_24fbc0(SimpleListNode<Tag_24fbc0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_3f0880*>.
void SimpleListDeletingDtor::Delete_3f0880(SimpleListNode<Tag_3f0880*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_3f4560*>.
void SimpleListDeletingDtor::Delete_3f4560(SimpleListNode<Tag_3f4560*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_5be9a0*>.
void SimpleListDeletingDtor::Delete_5be9a0(SimpleListNode<Tag_5be9a0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_5bea30*>.
void SimpleListDeletingDtor::Delete_5bea30(SimpleListNode<Tag_5bea30*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_5f2390*>.
void SimpleListDeletingDtor::Delete_5f2390(SimpleListNode<Tag_5f2390*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_6d07c0*>.
void SimpleListDeletingDtor::Delete_6d07c0(SimpleListNode<Tag_6d07c0*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_735990*>.
void SimpleListDeletingDtor::Delete_735990(SimpleListNode<Tag_735990*>* p)
{
    delete p;
}

// Trigger scalar deleting destructor emission for SimpleListNode<Tag_eb40b0*>.
void SimpleListDeletingDtor::Delete_eb40b0(SimpleListNode<Tag_eb40b0*>* p)
{
    delete p;
}

