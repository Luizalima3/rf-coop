// ===== 802d96f0 FUN_802d96f0 =====

/* WARNING: Removing unreachable block (ram,0x802d97e8) */
/* WARNING: Removing unreachable block (ram,0x802d9700) */

void FUN_802d96f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar6 = FUN_80255a0c();
  fVar1 = DAT_80348b00;
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  pfVar4 = (float *)uVar6;
  dVar5 = (double)DAT_80348b00;
  *pfVar4 = DAT_80348b00;
  pfVar4[2] = fVar1;
  pfVar4[1] = fVar1;
  pfVar4[3] = fVar1;
  FUN_802d72e8(dVar5,dVar5,iVar2);
  dVar5 = (double)DAT_80348b00;
  do {
    local_38 = (float)dVar5;
    local_34 = (float)dVar5;
    local_30 = (float)dVar5;
    local_2c = (float)dVar5;
    iVar3 = FUN_802d9314(iVar2,&local_38,param_3,param_4);
    param_3 = param_3 + iVar3 * 2;
    param_4 = param_4 - iVar3;
    fVar1 = local_38;
    if (*pfVar4 <= local_38) {
      fVar1 = *pfVar4;
    }
    *pfVar4 = fVar1;
    fVar1 = local_34;
    if (pfVar4[1] <= local_34) {
      fVar1 = pfVar4[1];
    }
    pfVar4[1] = fVar1;
    fVar1 = local_30;
    if (local_30 <= pfVar4[2]) {
      fVar1 = pfVar4[2];
    }
    pfVar4[2] = fVar1;
    fVar1 = local_2c;
    if (local_2c <= pfVar4[3]) {
      fVar1 = pfVar4[3];
    }
    pfVar4[3] = fVar1;
  } while (0 < param_4);
  FUN_80255a58();
  return;
}
