// ===== 800901e8 FUN_800901e8 =====

void FUN_800901e8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[3] != 0) {
    for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
      for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
        FUN_8008d9dc((int *)(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c),3);
        FUN_8008d864(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c);
      }
    }
  }
  return;
}
