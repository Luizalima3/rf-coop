// ===== 801ab6a0 FUN_801ab6a0 =====

undefined4 * FUN_801ab6a0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_80371db0;
  iVar1 = FUN_801c38ac(param_1);
  param_1[1] = iVar1;
  *param_1 = &DAT_80371d90;
  FUN_80255624((int)(param_1 + 2),FUN_801ab714,FUN_801ab4bc,0xe8,2);
  param_1[0x77] = 0;
  return param_1;
}
