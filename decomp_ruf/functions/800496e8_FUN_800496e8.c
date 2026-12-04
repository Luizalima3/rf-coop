// ===== 800496e8 FUN_800496e8 =====

undefined4 FUN_800496e8(uint param_1)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c61f0,local_8,param_1);
  if (iVar1 != 1) {
    local_8[0] = 0;
  }
  return local_8[0];
}
