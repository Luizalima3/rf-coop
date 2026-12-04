// ===== 8003afb4 FUN_8003afb4 =====

undefined4 FUN_8003afb4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [2];
  
  local_18[0] = param_2 + 0x1fU & 0xffffffe0;
  puVar1 = (undefined4 *)FUN_8003ad30(param_1,local_18,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_8003ada0(param_1,(int)puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,0x20,param_3,param_4);
  }
  return uVar2;
}
