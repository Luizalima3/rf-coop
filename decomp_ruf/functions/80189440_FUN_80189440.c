// ===== 80189440 FUN_80189440 =====

int FUN_80189440(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined **)(param_1 + 0x28) = &DAT_8036f630;
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,iVar2);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
