// ===== 80090298 FUN_80090298 =====

void FUN_80090298(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[3] != 0) {
    for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
      for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
        FUN_8008d7b4(param_1[2] + (iVar1 + param_1[1] * iVar2) * 0x9c,param_2,param_3);
      }
    }
  }
  return;
}
