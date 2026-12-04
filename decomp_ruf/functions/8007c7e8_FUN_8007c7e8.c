// ===== 8007c7e8 FUN_8007c7e8 =====

/* WARNING: Removing unreachable block (ram,0x8007c9f8) */
/* WARNING: Removing unreachable block (ram,0x8007c9f0) */
/* WARNING: Removing unreachable block (ram,0x8007c8b4) */
/* WARNING: Removing unreachable block (ram,0x8007c984) */
/* WARNING: Removing unreachable block (ram,0x8007c94c) */
/* WARNING: Removing unreachable block (ram,0x8007c944) */
/* WARNING: Removing unreachable block (ram,0x8007c99c) */
/* WARNING: Removing unreachable block (ram,0x8007c8a0) */
/* WARNING: Removing unreachable block (ram,0x8007c940) */
/* WARNING: Removing unreachable block (ram,0x8007c988) */
/* WARNING: Removing unreachable block (ram,0x8007c8a8) */
/* WARNING: Removing unreachable block (ram,0x8007c95c) */
/* WARNING: Removing unreachable block (ram,0x8007c8a4) */
/* WARNING: Removing unreachable block (ram,0x8007c998) */
/* WARNING: Removing unreachable block (ram,0x8007c958) */
/* WARNING: Removing unreachable block (ram,0x8007c8b8) */
/* WARNING: Removing unreachable block (ram,0x8007c89c) */
/* WARNING: Removing unreachable block (ram,0x8007c980) */
/* WARNING: Removing unreachable block (ram,0x8007c948) */
/* WARNING: Removing unreachable block (ram,0x8007c800) */
/* WARNING: Removing unreachable block (ram,0x8007c7f8) */
/* WARNING: Removing unreachable block (ram,0x8007c98c) */

void FUN_8007c7e8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar12 = FUN_802559ec();
  pfVar1 = (float *)((ulonglong)uVar12 >> 0x20);
  pfVar3 = (float *)uVar12;
  iVar7 = 0;
  dVar9 = FUN_802344e8(pfVar1,pfVar3);
  dVar11 = (double)FLOAT_80572840;
  iVar8 = 0;
  for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_5 + 6); iVar6 = iVar6 + 1) {
    iVar5 = *(int *)(param_5 + 8) + iVar8;
    uVar4 = (uint)*(short *)(iVar5 + 2);
    if (((int)uVar4 < 0) || (*(uint *)(param_4 + 0x34) <= uVar4)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_4 + 0x38) + *(int *)(param_4 + 0x3c) * uVar4;
    }
    if (iVar2 != 0) {
      FUN_80042474(&local_64,*(float **)(iVar2 + 0x50),(float *)(iVar5 + 4));
      local_70 = *pfVar1 - *pfVar3;
      local_6c = pfVar1[1] - pfVar3[1];
      local_68 = pfVar1[2] - pfVar3[2];
      FUN_802343e4(&local_70,&local_70);
      FUN_802343a4(&local_64,pfVar3,&local_7c);
      dVar10 = (double)(local_74 * local_68 + local_7c * local_70 + local_78 * local_6c);
      if ((dVar11 < dVar10) && (dVar10 < (double)(float)(dVar9 + (double)*(float *)(iVar5 + 0x10))))
      {
        FUN_8004c70c(dVar10,&local_7c,&local_70,pfVar3);
        dVar10 = FUN_802344c0(&local_7c,&local_64);
        if (dVar10 < (double)(*(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10))) {
          local_70 = local_7c - local_64;
          local_6c = local_78 - fStack_60;
          local_68 = local_74 - local_5c;
          FUN_802343e4(&local_70,&local_70);
          FUN_8004c70c((double)*(float *)(iVar5 + 0x10),pfVar1,&local_70,&local_64);
          local_88 = *pfVar1 - *pfVar3;
          fStack_84 = pfVar1[1] - pfVar3[1];
          local_80 = pfVar1[2] - pfVar3[2];
          FUN_802343e4(&local_88,&local_88);
          FUN_8004c70c(dVar9,pfVar1,&local_88,pfVar3);
          iVar7 = iVar7 + 1;
        }
      }
    }
    iVar8 = iVar8 + 0x20;
  }
  if (iVar7 != 0) {
    FUN_802343c8((double)*(float *)(param_6 + 0x10),param_3,param_3);
  }
  FUN_80255a38();
  return;
}
