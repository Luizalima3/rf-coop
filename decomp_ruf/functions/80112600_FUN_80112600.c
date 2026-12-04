// ===== 80112600 FUN_80112600 =====

/* WARNING: Removing unreachable block (ram,0x80112a68) */
/* WARNING: Removing unreachable block (ram,0x80112a60) */
/* WARNING: Removing unreachable block (ram,0x80112a58) */
/* WARNING: Removing unreachable block (ram,0x80112620) */
/* WARNING: Removing unreachable block (ram,0x80112618) */
/* WARNING: Removing unreachable block (ram,0x80112610) */

void FUN_80112600(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  piVar2 = (int *)FUN_80255a08();
  iVar6 = piVar2[0x10];
  if (iVar6 != 0) {
    if (iVar6 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *piVar2;
    }
    if (iVar1 == 4) {
      if (iVar6 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *piVar2;
      }
      if (iVar1 == 4) {
        iVar5 = 0;
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = iVar5 + DAT_805707e8 + 5;
        uVar4 = piVar2[iVar5 + DAT_805707e8 + 1];
        puVar7 = (uint *)(piVar2 + iVar1);
        for (iVar5 = 0; iVar5 < iVar6 - iVar1; iVar5 = iVar5 + 1) {
          uVar3 = *puVar7;
          if (uVar3 != 0xffffffff) {
            if (uVar3 == 0) break;
            uVar3 = FUN_8014d8ac(uVar3);
            if ((uVar4 & 8) != 0) {
              uVar3 = countLeadingZeros(uVar3);
              uVar3 = uVar3 >> 5;
            }
            if (uVar3 != 0) break;
          }
          puVar7 = puVar7 + 1;
        }
      }
      iVar6 = piVar2[0x10];
      if (iVar6 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *piVar2;
      }
      if (iVar1 == 4) {
        iVar5 = 0;
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = DAT_805707e8 + iVar5 + 1;
        if (iVar1 < iVar6) {
          uVar4 = piVar2[iVar1];
        }
        else {
          uVar4 = 0;
        }
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        iVar5 = 0;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = DAT_805707e8 + iVar5 + 2;
        if (iVar1 < iVar6) {
          iVar6 = piVar2[iVar1];
        }
        else {
          iVar6 = 0;
        }
        if ((uVar4 & 0x10) == 0) {
          if ((((uVar4 & 0x40) != 0) && (iVar6 = FUN_800a6894(iVar6), iVar6 != 0)) &&
             (iVar1 = FUN_800a68e0(iVar6), iVar1 != 0)) {
            uVar4 = FUN_8015e420(iVar6);
            countLeadingZeros(uVar4);
          }
        }
        else {
          iVar6 = FUN_800a7a44(iVar6);
          if ((iVar6 != 0) && ((*(uint *)(iVar6 + 0x90) & 7) != 0)) {
            uVar4 = FUN_800ca270(iVar6);
            countLeadingZeros(uVar4 & 1);
          }
        }
      }
    }
    else {
      piVar8 = (int *)piVar2[0x13];
      if (piVar8 == (int *)0x0) {
        iVar6 = piVar2[0x12];
        if (iVar6 != 0) {
          local_58 = FLOAT_80574124;
          local_5c = FLOAT_80574124;
          local_60 = FLOAT_80574124;
          FUN_8010fc28(&local_60);
          (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_60);
        }
      }
      else {
        if (piVar8[0x10] != 0) {
          if (piVar8[0x10] == 0) {
            iVar6 = -1;
          }
          else {
            iVar6 = *piVar8;
          }
          if (iVar6 == 4) {
            FUN_80112a88();
          }
          else if (piVar8[0x13] == 0) {
            iVar6 = piVar8[0x12];
            if (iVar6 != 0) {
              local_70 = FLOAT_80574124;
              local_74 = FLOAT_80574124;
              local_78 = FLOAT_80574124;
              FUN_8010fc28(&local_78);
              (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_78);
            }
          }
          else {
            FUN_80112600();
            iVar6 = piVar8[0x12];
            if (iVar6 != 0) {
              local_64 = FLOAT_80574124;
              local_68 = FLOAT_80574124;
              local_6c = FLOAT_80574124;
              FUN_8010fc28(&local_6c);
              (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_6c);
            }
          }
        }
        iVar6 = piVar2[0x12];
        if (iVar6 != 0) {
          local_4c = FLOAT_80574124;
          local_50 = FLOAT_80574124;
          local_54 = FLOAT_80574124;
          FUN_8010fc28(&local_54);
          (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_54);
        }
      }
    }
  }
  FUN_80255a54();
  return;
}
