// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1091110 hkConstraintCinfo::Function1091110
// CI hash: 0x1091110 ?Function1091110@hkConstraintCinfo@@QEAAXPEAUStreamContext@@@Z
// Adapted bodies: none
#include "hkConstraintCinfo_1091110.h"

// Prepares the stream context, invokes virtual slot 4 on this object, and transfers 4 bytes at offset 0x10 through the context buffer callback while advancing its offset.
void hkConstraintCinfo::Function1091110(StreamContext* a_context)
{
	PrepareContext(a_context);
	VFunc04();

	StreamBuffer* buffer = a_context->buffer;
	std::uint32_t size = 4;
	buffer->position += buffer->transfer(buffer, &unk10, 4, &size, 1);
}
