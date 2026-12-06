// Source exposure: mixed (pinned image listing and public names).
// Code origin: existing leaf plus original reconstruction of Function44e3f0.
// BGSPackageDataLocationWrapper: EXE_RTTI
// Slot5, Function44e3f0, PackageLocationTarget, loadedLocation, target: GUESS(low)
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
    // Slots 6..19: stand-in vtable padding so the compared method lands at slot 19 (+0x98).
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void* Slot19(void* a_arg);
};

PackageLocationTarget* ReadPackageLocation(BGSLoadGameBuffer& a_buffer);

class BGSPackageDataLocationWrapper
{
public:
    virtual std::uint8_t Slot5() const;
    virtual ~BGSPackageDataLocationWrapper();
    bool Function44e3f0(void* a_unused, void* a_arg);
    void Function44e320();
    void Function44e370(void* a_arg2);

    void LoadGame(BGSLoadGameBuffer& a_buffer);

    PackageLocationTarget* loadedLocation;
    PackageLocationTarget* target;
};
