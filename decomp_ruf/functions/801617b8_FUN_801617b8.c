// ===== 801617b8 FUN_801617b8 =====

int FUN_801617b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xcc) = &DAT_803693f8;
    FUN_80161ac4(param_1);
    FUN_801f0de8(param_1 + 4,-1);
    if (0 < param_2) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_1);
    }
  }
  return param_1;
}
