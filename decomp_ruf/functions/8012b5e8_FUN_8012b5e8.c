// ===== 8012b5e8 FUN_8012b5e8 =====

int FUN_8012b5e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x1cc,FUN_8020ef0c,0x38,6);
    FUN_8025571c(param_1 + 0xe4,FUN_801e6158,0x74,2);
    FUN_801f0de8(param_1 + 0x94,-1);
    FUN_80163f08(param_1 + 0x88,-1);
    if (0 < param_2) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_1);
    }
  }
  return param_1;
}
