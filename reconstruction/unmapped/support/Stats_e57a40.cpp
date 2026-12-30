// Source exposure: mixed (the pinned image listing; community declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the collection classes and the text member come from the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe57a40 Stats_e57a40::Stats_e57a40
// CI hash: 0xe57a40 ??0Stats_e57a40@@QEAA@XZ
#include "Stats_e57a40.h"

// Makes each collection on the heap of this object.
Stats_e57a40::Stats_e57a40()
{
    using namespace ProfileRecords_e57e60;
    Transfer(graph108, ::new (AutoHeap_e57a40{ this }) Graph_e57a40());
    Transfer(graph110, ::new (AutoHeap_e57a40{ this }) Graph_e57a40());
    Transfer(graph118, ::new (AutoHeap_e57a40{ this }) Graph_e57a40());
    Transfer(entries, ::new (AutoHeap_e57a40{ this }) NamedGroup<Entries_e57a40>());
    Transfer(items, ::new (AutoHeap_e57a40{ this }) NamedGroup<Items_e57a40>());
    Transfer(tree, ::new (AutoHeap_e57a40{ this }) Tree());
}
