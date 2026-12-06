// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataLocationWrapper::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadPackageLocation, loadedLocation: GUESS(low)
// 0x44e300 BGSPackageDataLocationWrapper::Slot5
// 0x44e3f0 BGSPackageDataLocationWrapper::Function44e3f0
// 0x44e330 BGSPackageDataLocationWrapper::LoadGame
#include "BGSPackageDataLocationWrapper.h"

std::uint8_t BGSPackageDataLocationWrapper::Slot5() const
{
    return 0x1;
}

bool BGSPackageDataLocationWrapper::Function44e3f0(void*, void* a_arg)
{
    if (target) {
        return target->Slot5(a_arg);
    }
    return false;
}

// Restore the package location from the saved game data.
void BGSPackageDataLocationWrapper::LoadGame(BGSLoadGameBuffer& a_buffer)
{
    loadedLocation = ReadPackageLocation(a_buffer);
}

// 0x44e320 BGSPackageDataLocationWrapper::Function44e320
// Forwards the loaded package location to the helper that consumes it (tail call).
void PackageLocationTargetCall(PackageLocationTarget* a_target);

void BGSPackageDataLocationWrapper::Function44e320()
{
    PackageLocationTargetCall(loadedLocation);
}

// 0x44e370 BGSPackageDataLocationWrapper::Function44e370
// Calls a virtual method on the loaded location, then tail-calls the helper with the original
// argument, a shared global and the returned object's vtable pointer.
extern std::uint8_t g_18c56d8;
void Tail127190(void* a_arg2, void* a_global, void* a_vptr);

void BGSPackageDataLocationWrapper::Function44e370(void* a_arg2)
{
    void* result = loadedLocation->Slot19(a_arg2);
    Tail127190(a_arg2, &g_18c56d8, *reinterpret_cast<void**>(result));
}

// 0x4507bc BGSPackageDataLocationWrapper::dtor
// Secondary-base destructor adjustor thunk: BGSPackageDataLocationWrapper sits at +8 in the
// complete object, so adjust `this` and tail-call the complete destructor (cookbook rule 25).
// CI hash: 0x4507bc ??_EPackageLocationWrapperDerived@@W7EAAPEAXI@Z
BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper()
{
}

class PackageLocationWrapperPrimary
{
public:
    virtual ~PackageLocationWrapperPrimary() {}
};

class PackageLocationWrapperDerived : public PackageLocationWrapperPrimary, public BGSPackageDataLocationWrapper
{
public:
    PackageLocationWrapperDerived() {}
    ~PackageLocationWrapperDerived() override {}
};

PackageLocationWrapperDerived g_packageLocationWrapperDerived;
