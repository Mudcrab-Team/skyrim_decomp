// Source exposure: mixed (pinned image listing and public names).
// Code origin: existing leaf plus original reconstruction of Function44e3f0 and Function44e320.
// BGSPackageDataLocationWrapper: EXE_RTTI
// Slot5, Function44e3f0, Function44e320, PackageLocationTarget, PackageLocationTargetCall, loadedLocation, target: GUESS(low)
#pragma once
#include <cstdint>

class BGSLoadGameBuffer;

class PackageLocationTarget
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void* a_arg);
};

PackageLocationTarget* ReadPackageLocation(BGSLoadGameBuffer& a_buffer);
void PackageLocationTargetCall(PackageLocationTarget* a_target);

class BGSPackageDataLocationWrapper
{
public:
    virtual std::uint8_t Slot5() const;
    bool Function44e3f0(void* a_unused, void* a_arg);
    void Function44e320();

    void LoadGame(BGSLoadGameBuffer& a_buffer);

    PackageLocationTarget* loadedLocation;
    PackageLocationTarget* target;
};
