// BSParticleShaderRainEmitter functions, build sse-steam-1-7-104.
//
// Code origin: original reconstruction from binary analysis by Taylor Turner, with AI assistance; class and member names come from CommonLibSSE-NG (MIT), and the member offsets and types of those names follow the community declaration; no external implementation body is copied.
// Source exposure: binary-analysis (a local listing and a private decompile of the contributor's own copy). Drafted by Taylor Turner, with AI assistance.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json (compile this file alone).
// Compared functions:
//   RVA 0x2a0be0, 52 bytes: BSParticleShaderRainEmitter::~BSParticleShaderRainEmitter (scalar deleting destructor)
#include "BSParticleShaderRainEmitter.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the deleting
// destructor that is compared.
BSParticleShaderRainEmitter::BSParticleShaderRainEmitter()
{
}
