// ===== 80301fcc FUN_80301fcc =====

bool FUN_80301fcc(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar2 + 8),*(int *)(iVar2 + 0xc),iVar2);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar2 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    *param_3 = *(undefined4 *)(iVar2 + 4);
  }
  return iVar2 != 0;
}
