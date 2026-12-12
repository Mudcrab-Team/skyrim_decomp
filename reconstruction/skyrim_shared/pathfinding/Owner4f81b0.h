// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4f4f00 (skyrim_shared/pathfinding/PathingRequestFlee_4f4f00): source copied, names replaced by placeholders.
// Function4f81b0, Owner4f81b0: GUESS(low) STANDIN
// PathingRequestFlee, CopySource4f4f00: GUESS(low) STANDIN; the request type and copy interface come from the exemplar 0x4f4f00 and are declared in the header included below
// Owner4f81b0 base PathingRequestFlee: GUESS(low); the base is a typed stand-in so that the copy call takes `this` without a cast, and the owner is not established as a flee request
#pragma once
#include "PathingRequestFlee_4f4f00.h"

class Owner4f81b0 : public PathingRequestFlee
{
public:

    Owner4f81b0* Function4f81b0(CopySource4f4f00* source);
};

