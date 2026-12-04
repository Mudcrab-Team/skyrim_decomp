// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, Actor::SetLookAtTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, Actor::Function6a5540, AIProcess::Function790970: STANDIN GUESS(low); callees at RVAs 0x6a5540 and 0x790970
#pragma once

#include <cstdint>

class AIProcess
{
public:
    void Function790970(float a_x, float a_y, float a_z, float a_w);
};

class Actor
{
public:
    void SetLookAtTarget(float a_x, float a_y, float a_z, float a_w);  // compared: 0x6a6b70
    AIProcess* Function6a5540();
};
