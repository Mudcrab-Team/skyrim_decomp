// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea4480, Slotea4480, unknown, kind, gap, mode, payload, red, green, blue, reserved, g_slotsea4480, Updateea4480, SetColor, newRed, newGreen, newBlue, ApplyPresetea4480: GUESS(low)
#pragma once

struct Slotea4480 {
    void SetColor(unsigned char newRed, unsigned char newGreen, unsigned char newBlue)
    {
        red = newRed;
        green = newGreen;
        blue = newBlue;
    }

    unsigned char unknown[12];
    unsigned kind;
    unsigned char gap[0x38];
    unsigned mode;
    unsigned char payload[0x23b0 - 0x4c];
    unsigned char red, green, blue;
    unsigned char reserved[5];
};

extern Slotea4480 g_slotsea4480[4];
void Updateea4480(Slotea4480* slot);

// Selects mode nine for a slot, gives it the color preset of its kind and updates it; no slot is left alone.
inline void ApplyPresetea4480(Slotea4480* slot)
{
    if (slot) {
        slot->mode = 9;
        switch (slot->kind) {
        case 0:
            Updateea4480(slot);
            return;
        case 1:
            slot->SetColor(0, 0, 64);
            break;
        case 2:
            slot->SetColor(64, 0, 0);
            break;
        case 3:
            slot->SetColor(0, 64, 0);
            break;
        case 4:
            slot->SetColor(32, 0, 32);
            break;
        }
        Updateea4480(slot);
    }
}

void Functionea4480();
