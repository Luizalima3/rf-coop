// ===== 8003b050 FUN_8003b050 =====

undefined4 FUN_8003b050(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_28 [5];
  
  local_28[0] = (param_2 + param_3) - 1U & ~(param_3 - 1U);
  puVar1 = (undefined4 *)FUN_8003ad30(param_1,local_28,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_8003ada0(param_1,(int)puVar1,local_28[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,param_3,param_4,param_5);
  }
  return uVar2;
}
