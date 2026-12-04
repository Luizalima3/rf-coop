// ===== 8009eff8 FUN_8009eff8 =====

undefined4 FUN_8009eff8(undefined4 *param_1,uint *param_2)

{
  bool bVar2;
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (bVar2 = FUN_8009ca2c((undefined4 *)*param_1,param_2,param_1[1],param_1[2]), !bVar2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
