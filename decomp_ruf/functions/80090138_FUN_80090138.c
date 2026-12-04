// ===== 80090138 FUN_80090138 =====

void FUN_80090138(int *param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
      FUN_8008dca0(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c);
    }
  }
  if (param_1[2] != 0) {
    FUN_80255794(param_1[2],FUN_8009009c,FUN_8008ff80,0);
    param_1[2] = 0;
  }
  return;
}
