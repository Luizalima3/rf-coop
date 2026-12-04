// ===== 80302078 FUN_80302078 =====

bool FUN_80302078(int param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x10),*(int *)(iVar2 + 0x14),iVar2);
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
    *param_3 = (uint)*(byte *)(iVar2 + 4);
    param_3[1] = *(uint *)(iVar2 + 8);
  }
  return iVar2 != 0;
}
