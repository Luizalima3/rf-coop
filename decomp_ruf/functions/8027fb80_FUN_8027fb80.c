// ===== 8027fb80 FUN_8027fb80 =====

undefined4 FUN_8027fb80(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_2 < 0x20) || (0x3f < *param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8022c2b0();
    (*(code *)(&PTR_FUN_8038fd88)[*param_2 - 0x20])(param_1,param_2);
    FUN_8022c2d8();
    FUN_8027ae24(param_1);
    FUN_8027aee8(param_1);
  }
  return uVar1;
}
