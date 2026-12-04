// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// Projectile, Projectile::Get3D2: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper44d640, unkVt00 to unkVt0D: GUESS(low)
#pragma once

class NiAVObject;

class Projectile
{
public:
    virtual void unkVt00();  // slot 0
    virtual void unkVt01();  // slot 1
    virtual void unkVt02();  // slot 2
    virtual void unkVt03();  // slot 3
    virtual void unkVt04();  // slot 4
    virtual void unkVt05();  // slot 5
    virtual void unkVt06();  // slot 6
    virtual void unkVt07();  // slot 7
    virtual void unkVt08();  // slot 8
    virtual void unkVt09();  // slot 9
    virtual void unkVt0A();  // slot 10
    virtual void unkVt0B();  // slot 11
    virtual void unkVt0C();  // slot 12
    virtual NiAVObject* unkVt0D(void* a_arg);  // slot 13

    void Helper44d640();
    NiAVObject* Get3D2(void* a_arg);
};
