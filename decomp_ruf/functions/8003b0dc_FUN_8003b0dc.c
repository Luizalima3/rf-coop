// ===== 8003b0dc FUN_8003b0dc =====

undefined4 FUN_8003b0dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [3];
  
  local_18[0] = param_2 + 0x1fU & 0xffffffe0;
  puVar1 = (undefined4 *)FUN_8003ae58(param_1,(int *)local_18,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = FUN_8003aec0(param_1,puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,0x20,param_3,param_4);
  }
  return uVar2;
}
