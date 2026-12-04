// ===== 80313968 FUN_80313968 =====

/* WARNING: Removing unreachable block (ram,0x80313b78) */
/* WARNING: Removing unreachable block (ram,0x80313b70) */
/* WARNING: Removing unreachable block (ram,0x80313b6c) */
/* WARNING: Removing unreachable block (ram,0x80313b5c) */
/* WARNING: Removing unreachable block (ram,0x80313abc) */
/* WARNING: Removing unreachable block (ram,0x80313ab4) */
/* WARNING: Removing unreachable block (ram,0x80313ab0) */
/* WARNING: Removing unreachable block (ram,0x80313aa0) */

void FUN_80313968(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5,
                 int param_6)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float local_88;
  float fStack_84;
  float local_80;
  float afStack_7c [3];
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  float afStack_58 [12];
  undefined4 local_28;
  uint uStack_24;
  
  uVar5 = FUN_80255a08();
  pfVar3 = (float *)((ulonglong)uVar5 >> 0x20);
  pfVar4 = (float *)uVar5;
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 != 'd')) {
    if (((param_3 == 0) && (param_4 == 0)) && (param_5 == '\0')) {
      FUN_80233740(pfVar3);
    }
    else {
      FUN_80233740(pfVar3);
      FUN_803204bc((int)pfVar4,&local_64);
      uVar2 = (uint)param_5;
      if (uVar2 == 100) {
        FUN_802f0118(pfVar3,pfVar3,&local_64);
      }
      else if (uVar2 != 0) {
        uStack_24 = uVar2 ^ 0x80000000;
        local_28 = 0x43300000;
        local_68 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577888) /
                   FLOAT_80577878;
        local_70 = local_64 * local_68;
        fStack_6c = fStack_60 * local_68;
        local_68 = local_5c * local_68;
        FUN_802f0118(pfVar3,pfVar3,&local_70);
      }
      if ((param_4 != 0) || (param_3 != 0)) {
        if ((param_6 != 0) && (param_5 != 'd')) {
          FUN_802f0118(pfVar3,pfVar3,&local_64);
        }
        if (param_4 != 0) {
          FUN_8032023c(pfVar4,afStack_58);
          FUN_802337a0(pfVar3,afStack_58,pfVar3);
        }
        if (param_3 != 0) {
          FUN_803204d8(pfVar4,afStack_7c);
          FUN_80320d7c(pfVar3,pfVar3,afStack_7c);
        }
        if ((param_6 != 0) && (param_5 != 'd')) {
          local_88 = local_64 * FLOAT_80577890;
          fStack_84 = fStack_60 * FLOAT_80577890;
          local_80 = local_5c * FLOAT_80577890;
          FUN_802f0118(pfVar3,pfVar3,&local_88);
        }
      }
    }
  }
  else {
    fVar1 = pfVar4[1];
    *pfVar3 = *pfVar4;
    pfVar3[1] = fVar1;
    fVar1 = pfVar4[3];
    pfVar3[2] = pfVar4[2];
    pfVar3[3] = fVar1;
    fVar1 = pfVar4[5];
    pfVar3[4] = pfVar4[4];
    pfVar3[5] = fVar1;
    fVar1 = pfVar4[7];
    pfVar3[6] = pfVar4[6];
    pfVar3[7] = fVar1;
    fVar1 = pfVar4[9];
    pfVar3[8] = pfVar4[8];
    pfVar3[9] = fVar1;
    fVar1 = pfVar4[0xb];
    pfVar3[10] = pfVar4[10];
    pfVar3[0xb] = fVar1;
  }
  FUN_80255a54();
  return;
}
