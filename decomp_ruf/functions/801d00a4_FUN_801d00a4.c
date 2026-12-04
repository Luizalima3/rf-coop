// ===== 801d00a4 FUN_801d00a4 =====

/* WARNING: Removing unreachable block (ram,0x801d015c) */
/* WARNING: Removing unreachable block (ram,0x801d00b4) */

undefined4 FUN_801d00a4(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = DOUBLE_80575ec8;
  uVar3 = 0xb;
  if (*(int *)(param_1 + 0xd00) == DAT_80575f58) {
    iVar2 = *(int *)(param_1 + 0xd18) + 1;
    fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xe18);
    *(int *)(param_1 + 0xd18) = iVar2;
    if (fVar1 <= (float)((double)CONCAT44(0x43300000,iVar2) - dVar4)) {
      dVar5 = (double)*(float *)(param_1 + 0xe14);
      *(undefined4 *)(param_1 + 0xd18) = 0;
      dVar4 = FUN_80040a00();
      if ((double)(float)((double)FLOAT_80575f38 * dVar4) <= dVar5) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0xb;
    }
  }
  else {
    uVar3 = 0xb;
  }
  return uVar3;
}
