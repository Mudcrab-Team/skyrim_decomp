// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xed08e0 Functioned08e0
#include "FreeFunction_ed08e0.h"

// Builds a guard and a query from the source and passes the target and query to the guard.
void Functioned08e0(const Source_ed08e0& a_source, void* a_target)
{
    void* const filter = a_source.filter;
    void* const root = a_source.root;
    Guard_ed08e0 guard(filter);
    Query_ed08e0 query(root);
    VisitWithQuery_ed08e0(guard, a_target, query);
}
