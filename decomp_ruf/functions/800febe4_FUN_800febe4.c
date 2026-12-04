// ===== 800febe4 FUN_800febe4 =====

void FUN_800febe4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x2d] != 0) {
    (**(code **)(*param_1 + 0x24))();
    iVar2 = param_1[0x2d];
    for (iVar1 = 0; iVar1 < param_1[0x2e]; iVar1 = iVar1 + 1) {
      FUN_800ff1e0(iVar2);
      iVar2 = iVar2 + 0x4c;
    }
    if (param_1[0x2d] != 0) {
      FUN_800fe39c(param_1[0x2d] + -0x10);
    }
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
  }
  return;
}
