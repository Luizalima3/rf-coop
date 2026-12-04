// ===== 802e7cec FUN_802e7cec =====

uint FUN_802e7cec(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = countLeadingZeros((uint)*(ushort *)(param_1 + 0xfc));
    uVar1 = (*(ushort *)(param_1 + 0xfc) >> 1) - 1 & 0xffff & ~-(uVar1 >> 5 & 1);
    if (param_3 < uVar1) {
      uVar1 = uVar1 - param_3;
      if (uVar1 < param_4) {
        param_4 = uVar1;
      }
      FUN_80004338(*(int *)(param_1 + 0xd8) + (param_3 & 0xffff) * 2,param_2,param_4 << 1);
      *(short *)(param_1 + 0xfe) = (short)(param_3 + param_4);
      uVar1 = param_4 & 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0xd8) + ((param_3 + param_4) * 2 & 0x1fffe)) = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
