// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/VATSCameraState.cpp:36 (VATSCameraState::Begin)
// VATSCameraState, Begin: GUESS(low)
// GetTranslation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/FreeCameraState.cpp:25
// VATSCameraState, VATSCameraState::GetTranslation: SIBLING(fo4-private@1b765c70, author-permission)
// posX, posY, posZ (fields at 0x2c, 0x30, 0x34): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// PlayerCharacter, player, Show1stPerson: GUESS(low)
class PlayerCharacter
{
public:
    void Show1stPerson(bool);
};
extern PlayerCharacter* player;

class VATSCameraState
{
public:
    void Begin();
    void GetTranslation(NiPoint3& value) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float         posX;   // 2c
    float         posY;   // 30
    float         posZ;   // 34
};
static_assert(offsetof(VATSCameraState, posX) == 0x2c, "posX offset");
static_assert(offsetof(VATSCameraState, posY) == 0x30, "posY offset");
static_assert(offsetof(VATSCameraState, posZ) == 0x34, "posZ offset");
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");