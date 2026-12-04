// ===== 8019720c FUN_8019720c =====

int FUN_8019720c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80370a80;
    FUN_801972a4(param_1);
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,iVar2);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
