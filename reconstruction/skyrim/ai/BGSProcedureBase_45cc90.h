// Source exposure: mixed (binary analysis of the pinned image; the image's run-time type information).
// Code origin: original partial declaration for the observed procedure cleanup.
// BGSProcedureBase: EXE_RTTI STANDIN
// IProcedure: EXE_RTTI
#pragma once

// The interface the procedures derive from. Its destructor is trivial and is defined here, so a
// derived destructor that inlines it is left with just the base vftable store the image shows at
// the end of 0x45cc90. Nothing else in this unit's include set declares the name.
class IProcedure
{
public:
    virtual ~IProcedure() {}
};

// The stand-in stays empty on purpose: the derived stand-ins in this folder carry the whole 0x38
// footprint as their own padding, so members added here would change their sizes. The destructor's
// own layout is stated inside its unit.
class BGSProcedureBase : public IProcedure
{
public:
    virtual ~BGSProcedureBase();
};
