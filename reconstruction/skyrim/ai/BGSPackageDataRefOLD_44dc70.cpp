// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x44dc70 BGSPackageDataRefOLD::Function44dc70
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dc70.h"

// Resolves the stored handle and returns the referenced base object, or null.
TESBoundObject* BGSPackageDataRefOLD::Function44dc70()
{
	TESBoundObject* result = nullptr;
	std::uint32_t handleCopy = handle;
	alignas(16) NiPointer44dc70<TESObjectREFR_44dc70> ref;
	LookupRefByHandle17ed00(handleCopy, ref);
	__nop(); // EH state nop after call
	if (ref) {
		result = ref->data.objectReference;
	}
	return result;
}
