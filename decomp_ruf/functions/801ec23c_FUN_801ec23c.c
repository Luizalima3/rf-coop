// ===== 801ec23c FUN_801ec23c =====

int * FUN_801ec23c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    param_1[0x19] = (int)&DAT_803760fc;
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1[2]);
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1[3]);
    if (0 < param_1[0x18]) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,*param_1);
    }
    if (0 < param_2) {
      FUN_801ed16c((int)param_1);
    }
  }
  return param_1;
}
