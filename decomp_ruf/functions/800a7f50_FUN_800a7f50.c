// ===== 800a7f50 FUN_800a7f50 =====

/* WARNING: Removing unreachable block (ram,0x800a7ff0) */
/* WARNING: Removing unreachable block (ram,0x800a7fe8) */
/* WARNING: Removing unreachable block (ram,0x800a7f68) */
/* WARNING: Removing unreachable block (ram,0x800a7f60) */

undefined4 * FUN_800a7f50(int param_1)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_80572b48;
  pfVar2 = (float *)&DAT_8049e1c0;
  piVar3 = *(int **)(param_1 + 0x18);
  dVar4 = (double)*(float *)(*(int *)(param_1 + 0x1c) + 0x1c);
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 0x16); iVar1 = iVar1 + 1) {
    if (*piVar3 == 0) {
      *pfVar2 = (float)dVar5;
    }
    else {
      (**(code **)(*piVar3 + 0x14))(dVar4,pfVar2);
    }
    piVar3 = piVar3 + 1;
    pfVar2 = pfVar2 + 1;
  }
  return &DAT_8049e1c0;
}
