// ===== 802d33e8 FUN_802d33e8 =====

/* WARNING: Removing unreachable block (ram,0x802d3530) */
/* WARNING: Removing unreachable block (ram,0x802d3528) */
/* WARNING: Removing unreachable block (ram,0x802d3400) */
/* WARNING: Removing unreachable block (ram,0x802d33f8) */

void FUN_802d33e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar6;
  char local_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar6 = FUN_80255a08();
  fVar1 = DAT_80348a80;
  pfVar2 = (float *)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  dVar5 = (double)DAT_80348a80;
  *pfVar2 = DAT_80348a80;
  pfVar2[2] = fVar1;
  pfVar2[1] = fVar1;
  pfVar2[3] = fVar1;
  FUN_802d72e8(dVar5,dVar5,iVar4);
  dVar5 = (double)DAT_80348a80;
  do {
    local_50 = (float)dVar5;
    local_4c = (float)dVar5;
    local_48 = (float)dVar5;
    local_44 = (float)dVar5;
    iVar3 = FUN_802d2a14(&local_50,iVar4,param_3,param_4,local_58);
    if (local_58[0] != '\0') {
      FUN_802d2a14(&local_50,iVar4,-0x7fc66158,1,local_58);
    }
    param_3 = param_3 + iVar3 * 2;
    param_4 = param_4 - iVar3;
    fVar1 = local_50;
    if (*pfVar2 <= local_50) {
      fVar1 = *pfVar2;
    }
    *pfVar2 = fVar1;
    fVar1 = local_4c;
    if (pfVar2[1] <= local_4c) {
      fVar1 = pfVar2[1];
    }
    pfVar2[1] = fVar1;
    fVar1 = local_48;
    if (local_48 <= pfVar2[2]) {
      fVar1 = pfVar2[2];
    }
    pfVar2[2] = fVar1;
    fVar1 = local_44;
    if (local_44 <= pfVar2[3]) {
      fVar1 = pfVar2[3];
    }
    pfVar2[3] = fVar1;
  } while (0 < param_4);
  FUN_80255a54();
  return;
}
