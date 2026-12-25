// Source exposure: mixed (binary-analysis of the pinned image listing; bscore/BSFixedString.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x1177a90 (reconstruction/unmapped/support/MenuStringArray_1177a90.cpp).
// SPDX-License-Identifier: CC0-1.0
// UserEvents, UserEventsRegistration, UserEventsRegistration::UserEventsRegistration, UserEventsRegistration::~UserEventsRegistration, UserEventsRegistration::reserved, g_userEvents32048d0, UserEvents::UserEvents, UserEvents::registration, owner, ControlName_d04050, ControlName_d04050::ControlName_d04050, name, ClassTypeLeaf17eed0: GUESS(low); the table of input event names that other merged units read through this global
// UserEvents::forward, UserEvents::back, UserEvents::strafeLeft, UserEvents::strafeRight, UserEvents::move, UserEvents::look, UserEvents::activate, UserEvents::leftAttackBlock, UserEvents::rightAttackBlock, UserEvents::dualAttack, UserEvents::forceRelease, UserEvents::pause, UserEvents::readyWeapon, UserEvents::togglePOV, UserEvents::jump, UserEvents::journal, UserEvents::sprint: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::sneak, UserEvents::shout, UserEvents::kinectShout, UserEvents::grab, UserEvents::run, UserEvents::toggleAlwaysRun, UserEvents::autoMove, UserEvents::quicksave, UserEvents::quickload, UserEvents::newSave, UserEvents::inventory, UserEvents::stats, UserEvents::map, UserEvents::screenshot, UserEvents::multiScreenshot, UserEvents::console, UserEvents::cameraPath: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::tweenMenu, UserEvents::takeAll, UserEvents::accept, UserEvents::cancel, UserEvents::up, UserEvents::down, UserEvents::left, UserEvents::right, UserEvents::pageUp, UserEvents::pageDown, UserEvents::pick, UserEvents::pickNext, UserEvents::pickPrevious, UserEvents::cursor, UserEvents::kinect, UserEvents::sprintStart, UserEvents::sprintStop: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::sneakStart, UserEvents::sneakStop, UserEvents::blockStart, UserEvents::blockStop, UserEvents::blockBash, UserEvents::attackStart, UserEvents::attackPowerStart, UserEvents::reverseDirection, UserEvents::unequip, UserEvents::zoomIn, UserEvents::zoomOut, UserEvents::rotateItem, UserEvents::leftStick, UserEvents::prevPage, UserEvents::nextPage, UserEvents::prevSubPage, UserEvents::nextSubPage: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::leftEquip, UserEvents::rightEquip, UserEvents::toggleFavorite, UserEvents::favorites, UserEvents::hotkey1, UserEvents::hotkey2, UserEvents::hotkey3, UserEvents::hotkey4, UserEvents::hotkey5, UserEvents::hotkey6, UserEvents::hotkey7, UserEvents::hotkey8, UserEvents::quickInventory, UserEvents::quickMagic, UserEvents::quickStats, UserEvents::quickMap, UserEvents::toggleCursor: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::wait, UserEvents::click, UserEvents::mapLookMode, UserEvents::equip, UserEvents::dropItem, UserEvents::rotate, UserEvents::nextFocus, UserEvents::previousFocus, UserEvents::setActiveQuest, UserEvents::placePlayerMarker, UserEvents::xButton, UserEvents::yButton, UserEvents::chargeItem, UserEvents::unk318, UserEvents::playerPosition, UserEvents::localMap, UserEvents::localMapMoveMode: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::itemZoom: GUESS(low); each is named after the text it holds or by its offset
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"

// Holds the text that stands for "no name given".
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

class UserEvents;
extern UserEvents* g_userEvents32048d0;

// Publishes the table as the single instance for as long as it lives.
struct UserEventsRegistration
{
    // Records the table as the single instance.
    explicit UserEventsRegistration(UserEvents* owner)
    {
        g_userEvents32048d0 = owner;
    }

    ~UserEventsRegistration();

    void* reserved;
};

// An event name held by one of the movement and combat controls.
struct ControlName_d04050 : BSFixedString
{
    // Stores the given name, or the default one when there is none.
    ControlName_d04050(const char* name) : BSFixedString(name)
    {
        if (!name) {
            BSFixedString::operator=(ClassTypeLeaf17eed0::QClassType());
        }
    }

    ~ControlName_d04050();
};

// The names of the input events the game reacts to.
class UserEvents
{
public:
    UserEvents();

    UserEventsRegistration registration;  // 000
    BSFixedString forward;  // 008
    BSFixedString back;  // 010
    BSFixedString strafeLeft;  // 018
    BSFixedString strafeRight;  // 020
    BSFixedString move;  // 028
    BSFixedString look;  // 030
    BSFixedString activate;  // 038
    BSFixedString leftAttackBlock;  // 040
    BSFixedString rightAttackBlock;  // 048
    BSFixedString dualAttack;  // 050
    BSFixedString forceRelease;  // 058
    BSFixedString pause;  // 060
    BSFixedString readyWeapon;  // 068
    BSFixedString togglePOV;  // 070
    BSFixedString jump;  // 078
    BSFixedString journal;  // 080
    BSFixedString sprint;  // 088
    BSFixedString sneak;  // 090
    BSFixedString shout;  // 098
    BSFixedString kinectShout;  // 0A0
    BSFixedString grab;  // 0A8
    BSFixedString run;  // 0B0
    BSFixedString toggleAlwaysRun;  // 0B8
    BSFixedString autoMove;  // 0C0
    BSFixedString quicksave;  // 0C8
    BSFixedString quickload;  // 0D0
    BSFixedString newSave;  // 0D8
    BSFixedString inventory;  // 0E0
    BSFixedString stats;  // 0E8
    BSFixedString map;  // 0F0
    BSFixedString screenshot;  // 0F8
    BSFixedString multiScreenshot;  // 100
    BSFixedString console;  // 108
    BSFixedString cameraPath;  // 110
    BSFixedString tweenMenu;  // 118
    BSFixedString takeAll;  // 120
    BSFixedString accept;  // 128
    BSFixedString cancel;  // 130
    BSFixedString up;  // 138
    BSFixedString down;  // 140
    BSFixedString left;  // 148
    BSFixedString right;  // 150
    BSFixedString pageUp;  // 158
    BSFixedString pageDown;  // 160
    BSFixedString pick;  // 168
    BSFixedString pickNext;  // 170
    BSFixedString pickPrevious;  // 178
    BSFixedString cursor;  // 180
    BSFixedString kinect;  // 188
    ControlName_d04050 sprintStart;  // 190
    ControlName_d04050 sprintStop;  // 198
    ControlName_d04050 sneakStart;  // 1A0
    ControlName_d04050 sneakStop;  // 1A8
    ControlName_d04050 blockStart;  // 1B0
    ControlName_d04050 blockStop;  // 1B8
    ControlName_d04050 blockBash;  // 1C0
    ControlName_d04050 attackStart;  // 1C8
    ControlName_d04050 attackPowerStart;  // 1D0
    ControlName_d04050 reverseDirection;  // 1D8
    ControlName_d04050 unequip;  // 1E0
    BSFixedString zoomIn;  // 1E8
    BSFixedString zoomOut;  // 1F0
    BSFixedString rotateItem;  // 1F8
    BSFixedString leftStick;  // 200
    BSFixedString prevPage;  // 208
    BSFixedString nextPage;  // 210
    BSFixedString prevSubPage;  // 218
    BSFixedString nextSubPage;  // 220
    BSFixedString leftEquip;  // 228
    BSFixedString rightEquip;  // 230
    BSFixedString toggleFavorite;  // 238
    BSFixedString favorites;  // 240
    BSFixedString hotkey1;  // 248
    BSFixedString hotkey2;  // 250
    BSFixedString hotkey3;  // 258
    BSFixedString hotkey4;  // 260
    BSFixedString hotkey5;  // 268
    BSFixedString hotkey6;  // 270
    BSFixedString hotkey7;  // 278
    BSFixedString hotkey8;  // 280
    BSFixedString quickInventory;  // 288
    BSFixedString quickMagic;  // 290
    BSFixedString quickStats;  // 298
    BSFixedString quickMap;  // 2A0
    BSFixedString toggleCursor;  // 2A8
    BSFixedString wait;  // 2B0
    BSFixedString click;  // 2B8
    BSFixedString mapLookMode;  // 2C0
    BSFixedString equip;  // 2C8
    BSFixedString dropItem;  // 2D0
    BSFixedString rotate;  // 2D8
    BSFixedString nextFocus;  // 2E0
    BSFixedString previousFocus;  // 2E8
    BSFixedString setActiveQuest;  // 2F0
    BSFixedString placePlayerMarker;  // 2F8
    BSFixedString xButton;  // 300
    BSFixedString yButton;  // 308
    BSFixedString chargeItem;  // 310
    BSFixedString unk318;  // 318
    BSFixedString playerPosition;  // 320
    BSFixedString localMap;  // 328
    BSFixedString localMapMoveMode;  // 330
    BSFixedString itemZoom;  // 338
};
static_assert(sizeof(UserEvents) == 0x340, "UserEvents size");

// compared: 0xd04050
