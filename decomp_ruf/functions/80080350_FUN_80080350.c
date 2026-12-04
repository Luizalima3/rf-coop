// ===== 80080350 FUN_80080350 =====

undefined4 FUN_80080350(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 0x30);
    if ((uVar1 & 0x400) != 0) {
      return 0x32;
    }
    if ((uVar1 & 0x800) != 0) {
      return 0;
    }
    if ((uVar1 & 0x1000) != 0) {
      return 0;
    }
    if ((uVar1 & 0x2000) != 0) {
      return 0xffffffe7;
    }
  }
  return 0;
}
