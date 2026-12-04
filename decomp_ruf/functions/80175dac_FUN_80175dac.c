// ===== 80175dac FUN_80175dac =====

/* WARNING: Removing unreachable block (ram,0x80175e24) */
/* WARNING: Removing unreachable block (ram,0x80175dbc) */

void FUN_80175dac(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  FUN_80175e44(param_1);
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
  FUN_80035740(iVar2,iVar1,0);
  dVar4 = (double)*(float *)(*(int *)(iVar2 + 0x48) + 0x18);
  dVar3 = FUN_80040a00();
  *(float *)(iVar2 + 0x54) =
       *(float *)(iVar2 + 0x58) *
       (float)(dVar4 / (double)FLOAT_80574f58) * (float)((double)FLOAT_80574f58 * dVar3);
  return;
}
