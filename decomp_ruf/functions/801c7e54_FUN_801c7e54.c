// ===== 801c7e54 FUN_801c7e54 =====

/* WARNING: Removing unreachable block (ram,0x801c7efc) */
/* WARNING: Removing unreachable block (ram,0x801c7e64) */

void FUN_801c7e54(int *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  param_1[0x56] = 0;
  iVar2 = param_1[0x1e];
  iVar1 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
  FUN_80035740(iVar2,iVar1,0);
  dVar4 = (double)*(float *)(*(int *)(iVar2 + 0x48) + 0x18);
  dVar3 = FUN_80040a00();
  *(float *)(iVar2 + 0x54) =
       *(float *)(iVar2 + 0x58) *
       (float)(dVar4 / (double)FLOAT_80575dc8) * (float)((double)FLOAT_80575dc8 * dVar3);
  if (param_1 != (int *)0xffffff80) {
    param_1[0x26] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x4c] = *(int *)(iVar1 + 4);
  return;
}
