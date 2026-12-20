// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSpringAction, hkpBinaryAction: EXE_RTTI
// unk08, unk40, a_bodyA, a_bodyB, a_userData: GUESS(low); the members are named by offset
// hkpRigidBody: EXE_RTTI
// m_restLength, m_strength, m_damping, m_onCompression, m_onExtension: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpRigidBody;


// The base; its own layout is not spelled out.
class hkpBinaryAction
{
public:
    hkpBinaryAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);
    virtual ~hkpBinaryAction();

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(hkpBinaryAction) == 0x40, "hkpBinaryAction size");

// A spring between two bodies.
class hkpSpringAction : public hkpBinaryAction
{
public:
    hkpSpringAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);
    ~hkpSpringAction() override;

    std::uint8_t unk40[0x30];  // 40
    float        m_restLength;  // 70
    float        m_strength;  // 74
    float        m_damping;  // 78
    bool         m_onCompression;  // 7C
    bool         m_onExtension;  // 7D
};
