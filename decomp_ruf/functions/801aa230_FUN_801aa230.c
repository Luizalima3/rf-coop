// ===== 801aa230 FUN_801aa230 =====

/* WARNING: Removing unreachable block (ram,0x801aa454) */
/* WARNING: Removing unreachable block (ram,0x801aa240) */

void FUN_801aa230(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float afStack_60 [12];
  longlong local_30;
  
  piVar9 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  if (piVar9[0x34d] == 0) {
    fVar1 = FLOAT_80575a68 * (float)piVar9[0x3c5] * FLOAT_80575a6c;
    piVar9[0x3c5] = (int)((float)piVar9[0x3c5] * FLOAT_80575a6c);
    iVar8 = (int)fVar1;
    local_30 = (longlong)iVar8;
    FUN_80041a00(afStack_60,(int)(short)iVar8);
  }
  else {
    FUN_801c3208((int)piVar9,&local_70);
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
    pfVar7 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    FUN_802343a4(pfVar7,pfVar6,&local_7c);
    FUN_802343e4(&local_7c,&local_7c);
    fVar1 = FLOAT_80575a48 - (local_68 * local_74 + local_70 * local_7c + local_6c * local_78);
    if (FLOAT_80575a48 < fVar1) {
      fVar1 = FLOAT_80575a48;
    }
    dVar10 = (double)(fVar1 * FLOAT_80575a4c);
    FUN_801c3228((int)piVar9,&local_70);
    if (local_68 * local_74 + local_70 * local_7c + local_6c * local_78 < FLOAT_80575a50) {
      dVar10 = (double)(float)(dVar10 * (double)FLOAT_80575a54);
    }
    fVar1 = (float)(dVar10 - (double)(float)piVar9[0x3c5]);
    if (fVar1 <= FLOAT_80575a58) {
      if (fVar1 <= FLOAT_80575a60) {
        fVar1 = FLOAT_80575a5c + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575a5c;
    }
    fVar1 = (float)piVar9[0x3c5] + fVar1 * FLOAT_80575a64;
    fVar5 = FLOAT_80575a68 * fVar1;
    piVar9[0x3c5] = (int)fVar1;
    iVar8 = (int)fVar5;
    local_30 = (longlong)iVar8;
    FUN_80041a00(afStack_60,(int)(short)iVar8);
  }
  fVar1 = FLOAT_80575a50;
  iVar8 = *(int *)(param_2 + 0x50);
  uVar2 = *(undefined4 *)(iVar8 + 0xc);
  uVar3 = *(undefined4 *)(iVar8 + 0x1c);
  uVar4 = *(undefined4 *)(iVar8 + 0x2c);
  *(float *)(iVar8 + 0xc) = FLOAT_80575a50;
  *(float *)(*(int *)(param_2 + 0x50) + 0x1c) = fVar1;
  *(float *)(*(int *)(param_2 + 0x50) + 0x2c) = fVar1;
  FUN_802337a0(afStack_60,*(float **)(param_2 + 0x50),*(float **)(param_2 + 0x50));
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0xc) = uVar2;
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x1c) = uVar3;
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x2c) = uVar4;
  return;
}
