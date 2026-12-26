// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the headers that TESObjectWEAP_289810.h includes, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x289810 TESObjectWEAP::Load
// CI hash: 0x289810 ?Load@TESObjectWEAP@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// TESObjectWEAP::Load: GUESS(low); the slot 6 name of TESForm in the community headers
// a_file, code, context, buffer, text, size, data, path, amount, slot, sound, reader, record, level, number: GUESS(low); locals
#include "TESObjectWEAP_289810.h"

// Reads the record of a weapon: one sub-record after the other, each into the part of the form it belongs to.
bool TESObjectWEAP::Load(TESFile* a_file)
{
    std::uint32_t number = 0;
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kWeaponFileType) {
        return false;
    }
    Function1e6900(this, a_file);
    SetFormFlag(false);
    while (const std::int32_t code = a_file->GetCurrentSubRecordType()) {
        switch (code) {
        case kUnequipSoundCode:
            if (ReadNumber(a_file, number)) {
                unequipSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kAttackLoopSoundCode:
            if (ReadNumber(a_file, number)) {
                attackLoopSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kEditorIDCode: {
            AutoMemContext context(kFormContext);
            AutoScrapBuffer buffer(a_file->actualChunkSize, kScratchAlignment);
            char* text = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(text, kEditorIDTextLimit);
            SetFormEditorID(text);
            break;
        }
        case kExtraModelCode:
            if (a_file->actualChunkSize != 0) {
                AutoMemContext context(kFormContext);
                if (!unk1B8) {
                    unk1B8 = new Unk1B8;
                }
                AutoScrapBuffer buffer(a_file->actualChunkSize, kScratchAlignment);
                char* path = static_cast<char*>(buffer.QPtr());
                a_file->Function1cdf30(path);
                unk1B8->unk00.SetModel(path);
            }
            break;
        case kEquipSoundCode:
            if (ReadNumber(a_file, number)) {
                equipSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kScriptDataCode:
            Function1e6640(this, a_file);
            break;
        case kDescriptionCode:
            LoadDescriptionChunk(this, a_file);
            break;
        case kFormDataCode:
            LoadData(a_file, nullptr, 0);
            break;
        case kEffectNumberCode:
            if (ReadNumber(a_file, number)) {
                Function28c040(number);
            }
            break;
        case kObjectBoundCode:
            LoadObjectBound(a_file);
            break;
        case kFullNameCode:
            LoadFullNameChunk(this, a_file);
            break;
        case kPickupSoundCode:
        {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            pickupSound = FormFromNumber<BGSSoundDescriptorForm>(sound);
            break;
        }
        case kPutdownSoundCode:
        {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            putdownSound = FormFromNumber<BGSSoundDescriptorForm>(sound);
            break;
        }
        case kWeaponDataCode: {
            std::memset(&weaponData, 0, sizeof(weaponData));
            if (a_file->formVersion < kWeaponDataVersion) {
                ChunkReader reader(a_file);
                Record28dff0 record;
                reader.ReadByte(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadFloat(record.speed);
                reader.ReadFloat(record.reach);
                reader.ReadByte(record.flags);
                reader.ReadByte(record.unk0D);
                reader.ReadByte(record.unk0E);
                reader.ReadByte(record.unk0F);
                reader.ReadFloat(record.unk10);
                reader.ReadFloat(record.unk14);
                reader.ReadFloat(record.unk18);
                reader.ReadFloat(record.sightFOV);
                reader.ReadByte(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadForm(record.unk28);
                reader.ReadByte(record.baseVATSToHitChance);
                reader.ReadByte(record.attackAnimation);
                reader.ReadByte(reinterpret_cast<std::uint8_t&>(record.numProjectiles));
                reader.ReadByte(record.embeddedWeaponAV);
                reader.ReadFloat(record.minRange);
                reader.ReadFloat(record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                reader.ReadFloat(record.animationAttackMult);
                reader.ReadFloat(record.rangedUnk04);
                reader.ReadFloat(record.unk4C);
                reader.ReadFloat(record.firingRumbleLeftMotorStrength);
                reader.ReadFloat(record.firingRumbleRightMotorStrength);
                reader.ReadFloat(record.firingRumbleDuration);
                reader.ReadFloat(record.dataUnk1C);
                reader.ReadFloat(record.rangedUnk14);
                reader.ReadFloat(record.unk64);
                reader.ReadFloat(record.unk68);
                reader.ReadFloat(record.unk6C);
                reader.Read(record.skill);
                reader.Read(record.unk74);
                reader.ReadFloat(record.unk78);
                reader.ReadFloat(record.unk7C);
                reader.Read(record.resistance);
                reader.ReadFloat(record.unk84);
                reader.ReadFloat(record.unk88);
                reader.ReadFloat(record.unk8C);
                Function28dff0(a_file, weaponData, &record);
            } else {
                Record288c30 record;
                ChunkReader reader(a_file);
                reader.ReadByte(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadFloat(record.speed);
                reader.ReadFloat(record.reach);
                reader.ReadByte(record.flags);
                reader.ReadByte(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadFloat(record.sightFOV);
                reader.ReadForm(record.unk18);
                reader.ReadByte(record.baseVATSToHitChance);
                reader.ReadByte(record.attackAnimation);
                reader.ReadByte(reinterpret_cast<std::uint8_t&>(record.numProjectiles));
                reader.ReadByte(record.embeddedWeaponAV);
                reader.ReadFloat(record.minRange);
                reader.ReadFloat(record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                reader.ReadFloat(record.animationAttackMult);
                reader.ReadFloat(record.rangedUnk04);
                reader.ReadFloat(record.firingRumbleLeftMotorStrength);
                reader.ReadFloat(record.firingRumbleRightMotorStrength);
                reader.ReadFloat(record.firingRumbleDuration);
                reader.ReadFloat(record.dataUnk1C);
                reader.ReadFloat(record.rangedUnk14);
                reader.ReadFloat(record.unk50);
                reader.Read(record.skill);
                reader.Read(record.unk58);
                reader.ReadFloat(record.unk5C);
                reader.Read(record.resistance);
                reader.ReadFloat(record.unk64);
                reader.ReadFloat(record.staggerValue);
                Function28dba0(a_file, weaponData, &record);
            }
            // Only the eighteen skills stay; their numbers run from 6 to 23.
            switch (weaponData.skill) {
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
                break;
            default:
                weaponData.skill = -1;
                break;
            }
            // Only the resistances, numbers 39 to 45, and "none" stay.
            if (weaponData.resistance < 39 || weaponData.resistance > 45) {
                if (weaponData.resistance != -1) {
                    weaponData.resistance = -1;
                }
            }
            break;
        }
        case kFirstPersonModelCode:
            if (ReadNumber(a_file, number)) {
                firstPersonModelObject = FormFromNumber<TESObjectSTAT>(number);
            }
            break;
        case kEmbeddedNodeCode: {
            const std::uint32_t size = a_file->actualChunkSize;
            BSScrapArray<char> text(size);
            a_file->Function1cdf30(text.data());
            embeddedNode = BSFixedString(text.data());
            break;
        }
        case kImpactDataSetCode:
            if (ReadNumber(a_file, number)) {
                impactDataSet = FormFromNumber<BGSImpactDataSet>(number);
            }
            break;
        case kAttackSoundCode:
            if (ReadNumber(a_file, number)) {
                attackSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kAttackSound2DCode:
            if (ReadNumber(a_file, number)) {
                attackSound2D = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kAttackFailSoundCode:
            if (ReadNumber(a_file, number)) {
                attackFailSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kIdleSoundCode:
            if (ReadNumber(a_file, number)) {
                idleSound = FormFromNumber<BGSSoundDescriptorForm>(number);
            }
            break;
        case kSoundLevelCode: {
            std::uint32_t level;
            ReadNumber(a_file, level);
            soundLevel = static_cast<SOUND_LEVEL>(level > 4 ? static_cast<std::uint32_t>(SOUND_LEVEL::kNormal) : level);
            break;
        }
        case kTemplateCode:
            LoadFormNumber(a_file, templateWeapon);
            break;
        case kEnchantmentCode:
        case kSecondEnchantmentCode:
            LoadFormNumber(a_file, formEnchanting);
            break;
        case kEquipTypeCode: {
            BGSEquipSlot* slot;
            LoadFormNumber(a_file, slot);
            SetEquipSlot(slot);
            break;
        }
        case kMessageIconCode:
            LoadMessageIconChunk(this, a_file);
            break;
        case kIconCode:
            LoadTextureChunk(static_cast<TESIcon*>(this), a_file);
            break;
        case kBlockImpactCode:
            LoadFormNumber(a_file, blockBashImpactDataSet);
            break;
        case kExtraModelInfoCode: {
            AutoMemContext context(kFormContext);
            if (!unk1B8) {
                unk1B8 = new Unk1B8;
            }
            LoadExtraModelChunk(&unk1B8->unk00, a_file);
            break;
        }
        case kModelSwapCode: {
            const std::uint32_t size = a_file->actualChunkSize;
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* data = buffer.QPtr();
            a_file->ReadData(data, size);
            LoadTextureSwapData(this, data, size, a_file->formVersion);
            break;
        }
        case kModelCode:
        case kModelInfoCode:
        case kModelDataCode:
        case kModelSoundCode:
            LoadModelChunk(this, a_file);
            break;
        case kKeywordCountCode:
            LoadKeywords(a_file);
            break;
        case kDestructibleCode:
        case kSecondDestructibleCode:
            LoadDestructibleChunk(this, a_file);
            break;
        case kEnchantmentAmountCode:
        case kSecondEnchantmentAmountCode: {
            std::uint16_t amount = 0;
            a_file->ReadData(&amount, sizeof(amount));
            OrderValue(*a_file, amount);
            amountofEnchantment = amount;
            break;
        }
        case kBlockMaterialCode:
            LoadFormNumber(a_file, altBlockMaterialType);
            break;
        case kCriticalDataCode: {
            CriticalFileData data;
            if (a_file->isBigEndian && a_file->actualChunkSize < sizeof(data)) {
                // NOTE: original also converts the values before it reads a sub-record that is shorter than the full layout
                data.SwapBytes();
            }
            a_file->ReadData(&data, sizeof(data));
            if (a_file->isBigEndian) {
                data.SwapBytes();
            }
            criticalData.effect = data.effect;
            criticalData.prcntMult = data.prcntMult;
            criticalData.damage = data.damage;
            criticalData.flags = data.flags;
            break;
        }
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    // A weapon fires at least one projectile.
    if (!weaponData.GetNumProjectiles()) {
        if (g_default207b170 != 1 && !weaponData.rangedData) {
            weaponData.rangedData = new RangedData;
        }
        if (weaponData.rangedData) {
            weaponData.rangedData->numProjectiles = 1;
        }
    }
    if (weaponData.animationType >= 10) {
        weaponData.animationType = 0;
    }
    return true;
}
