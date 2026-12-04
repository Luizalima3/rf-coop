// ===== 802e7c10 FUN_802e7c10 =====

uint FUN_802e7c10(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (*(int *)(param_1 + 0xd8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = countLeadingZeros((uint)*(ushort *)(param_1 + 0xfc));
    uVar2 = (*(ushort *)(param_1 + 0xfc) >> 1) - 1 & 0xffff & ~-(uVar2 >> 5 & 1);
    if (param_3 < uVar2) {
      uVar2 = uVar2 - param_3;
      if (uVar2 < uVar1) {
        uVar1 = uVar2;
      }
      FUN_80004338(*(int *)(param_1 + 0xd8) + (param_3 & 0xffff) * 2,param_2,uVar1 << 1);
      *(short *)(param_1 + 0xfe) = (short)(param_3 + uVar1);
      uVar2 = uVar1 & 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0xd8) + ((param_3 + uVar1) * 2 & 0x1fffe)) = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
