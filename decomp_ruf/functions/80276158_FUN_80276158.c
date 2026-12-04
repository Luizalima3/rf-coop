// ===== 80276158 FUN_80276158 =====

undefined4 FUN_80276158(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80275d08(param_1,param_2);
  if (((int)uVar1 < 0) || ((*(uint *)(*(int *)(param_1 + 4) + uVar1 * 0xc) & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    *(uint *)(param_1 + 0x18) = uVar1;
    uVar2 = 1;
  }
  return uVar2;
}
