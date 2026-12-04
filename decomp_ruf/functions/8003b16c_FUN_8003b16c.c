// ===== 8003b16c FUN_8003b16c =====

undefined4 FUN_8003b16c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [2];
  
  local_18[0] = (param_2 + param_3) - 1U & ~(param_3 - 1U);
  puVar1 = (undefined4 *)FUN_8003ae58(param_1,(int *)local_18,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = FUN_8003aec0(param_1,puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,param_3,param_4,param_5);
  }
  return uVar2;
}
