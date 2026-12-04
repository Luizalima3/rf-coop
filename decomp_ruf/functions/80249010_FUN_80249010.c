// ===== 80249010 FUN_80249010 =====

void FUN_80249010(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_8022c2b0();
  uVar1 = (undefined4)uVar3;
  uVar2 = 0;
  param_1[0x1f] = param_1[0x1f] | 1;
  do {
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,uVar1);
      uVar1 = extraout_r4;
    }
    uVar2 = uVar2 + 1;
    *param_1 = 0;
    param_1 = param_1 + 1;
  } while (uVar2 < 3);
  FUN_8022c2d8();
  return;
}
