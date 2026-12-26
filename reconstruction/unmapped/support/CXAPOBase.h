// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: the class declaration follows powerof3/CommonLibSSE include/RE/C/CXAPOBase.h.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// CXAPOBase, QueryInterface, AddRef, Release, GetRegistrationProperties, IsInputFormatSupported, IsOutputFormatSupported, Initialize, Reset, LockForProcess, UnlockForProcess, Process, CalcInputFrames, CalcOutputFrames, ValidateFormatDefault, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CXAPOBase::CXAPOBase, XAPO_REGISTRATION_PROPERTIES, tWAVEFORMATEX: CRASHLOGGER_PDB(59818@2026.10.24)
// The merged bsaudio/BSAudio_cd7470.h has the same class, but needs C++11, which this unit's compiler does not know.
#pragma once

#include <cstddef>

struct XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS;
struct XAPO_PROCESS_BUFFER_PARAMETERS;
struct XAPO_REGISTRATION_PROPERTIES;
struct tWAVEFORMATEX;

// It is never the final class, so it leaves storing the table of virtual functions to the class derived from it.
class __declspec(novtable) CXAPOBase;

// The base class of an effect that the audio library runs.
class CXAPOBase
{
public:
    explicit CXAPOBase(const XAPO_REGISTRATION_PROPERTIES* a_registrationProperties);

    virtual int QueryInterface(const void* a_riid, void** a_interface);                                    // 00
    virtual unsigned int AddRef();                                                                         // 01
    virtual unsigned int Release();                                                                        // 02
    virtual int GetRegistrationProperties(XAPO_REGISTRATION_PROPERTIES** a_registrationProperties);        // 03
    virtual int IsInputFormatSupported(const tWAVEFORMATEX* a_outputFormat,
        const tWAVEFORMATEX* a_requestedInputFormat, tWAVEFORMATEX** a_supportedInputFormat);              // 04
    virtual int IsOutputFormatSupported(const tWAVEFORMATEX* a_inputFormat,
        const tWAVEFORMATEX* a_requestedOutputFormat, tWAVEFORMATEX** a_supportedOutputFormat);            // 05
    virtual int Initialize(const void* a_data, unsigned int a_dataByteSize);                               // 06
    virtual void Reset();                                                                                  // 07
    virtual int LockForProcess(unsigned int a_inputCount, const XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS* a_inputs,
        unsigned int a_outputCount, const XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS* a_outputs);               // 08
    virtual void UnlockForProcess();                                                                       // 09
    virtual void Process(unsigned int a_inputCount, const XAPO_PROCESS_BUFFER_PARAMETERS* a_inputs,
        unsigned int a_outputCount, XAPO_PROCESS_BUFFER_PARAMETERS* a_outputs, int a_isEnabled);           // 0A
    virtual unsigned int CalcInputFrames(unsigned int a_outputFrameCount);                                 // 0B
    virtual unsigned int CalcOutputFrames(unsigned int a_inputFrameCount);                                 // 0C
    virtual int ValidateFormatDefault(tWAVEFORMATEX* a_format, int a_overwrite);                           // 0D
    virtual ~CXAPOBase();                                                                                  // 0E

    const XAPO_REGISTRATION_PROPERTIES* registrationProperties;  // 08
    void* fnMatrixMixFunction;                                   // 10
    float* matrixCoefficients;                                   // 18
    unsigned int srcFormatType;                                  // 20
    int isScalarMatrix;                                          // 24
    int isLocked;                                                // 28
    int referenceCount;                                          // 2C
};
// This compiler is C++03, so the layout is checked with an array type instead of static_assert.
typedef char CheckCXAPOBaseSize[sizeof(CXAPOBase) == 0x30 ? 1 : -1];
