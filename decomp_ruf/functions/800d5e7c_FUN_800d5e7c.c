// ===== 800d5e7c FUN_800d5e7c =====

void FUN_800d5e7c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((param_1[0x26] == 1) && (param_1[0x1f] != 0)) && (param_1[0x29] != 0)) {
    *(undefined4 *)(param_1[0x29] + 0xc) = 1;
  }
  if (param_1[0x26] != 2) {
    if (param_1[0x29] == 0) {
      iVar2 = param_1[0x27];
      param_1[0x26] = 1;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb8) == 0)) {
        FUN_800c494c(iVar2,0x2e8,1,1);
        param_1[0x27] = 0;
      }
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar2 = param_1[0x29];
      *(undefined4 *)(iVar2 + 0x2c) = *puVar1;
      *(undefined4 *)(iVar2 + 0x30) = puVar1[1];
      *(undefined4 *)(iVar2 + 0x34) = puVar1[2];
    }
  }
  return;
}
