// ===== 802495f8 FUN_802495f8 =====

void FUN_802495f8(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x60;
  do {
    uVar1 = param_2[4] & 0xffff0000;
    if (uVar1 == param_2[6]) {
      uVar1 = param_2[7] + param_2[8];
    }
    else {
      param_2[6] = uVar1;
      uVar1 = (uint)param_2[4] >> 0x10;
      uVar2 = param_2[9];
      iVar4 = *(int *)(*param_2 + uVar1 * 4);
      uVar3 = *(int *)(*param_2 + ((uVar1 + 1) * 4 & 0x1fc)) - iVar4;
      uVar1 = (int)((ulonglong)((longlong)iVar4 * (longlong)param_2[3]) >> 0x20) << 8 |
              (uint)(iVar4 * param_2[3]) >> 0x18;
      param_2[8] = ((int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) +
                    ((int)uVar3 >> 0x1f) * uVar2 + uVar3 * ((int)uVar2 >> 0x1f)) * 0x100 |
                   uVar3 * uVar2 >> 0x18;
    }
    param_2[7] = uVar1;
    if (param_2[5] != 0) {
      uVar1 = -uVar1;
    }
    uVar2 = param_2[4] + param_2[1];
    param_2[4] = uVar2;
    if ((uVar2 & 0xff800000) != 0) {
      param_2[4] = uVar2 & 0x7fffff;
      param_2[5] = param_2[5] ^ 1;
    }
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
