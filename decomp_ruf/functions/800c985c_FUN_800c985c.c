// ===== 800c985c FUN_800c985c =====

void FUN_800c985c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = (short *)(param_1 + 0xc);
  switch(*(undefined4 *)(param_1 + 0x49c)) {
  case 1:
    iVar3 = *(int *)(param_1 + 0x498);
    iVar1 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar1 + 0x4c) + 8) != 0) {
      uVar2 = countLeadingZeros(iVar3);
      *(uint *)(param_1 + 0x498) = uVar2 >> 5;
      if (iVar3 != 0) break;
    }
    iVar1 = FUN_80097da4();
    FUN_8015d268(*(undefined4 *)(iVar1 + 0x30),psVar4);
    break;
  case 2:
    iVar1 = FUN_80097da4();
    FUN_8015a47c(*(int *)(iVar1 + 0x40),(int)psVar4);
    break;
  case 3:
  case 4:
    FUN_800c9568((int)psVar4,0x1ff,(short *)(param_1 + 0x44c));
    *(undefined2 *)(param_1 + 0x44c) = 0;
    iVar1 = FUN_80097da4();
    FUN_8015d270(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 5:
    FUN_80052ea0((int)psVar4,2,*(undefined4 *)(param_1 + 0x4a0),0,0xfe,2,4);
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    break;
  case 6:
    iVar1 = FUN_80097da4();
    FUN_8015d4d8(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 7:
    iVar1 = FUN_8025e7a4((int)psVar4);
    if ((*psVar4 == -0xe0) && (psVar4[iVar1 + -1] == -0xe0)) {
      psVar4[iVar1 + -1] = 0;
      iVar1 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar1 + 0x50),param_1 + 0xe,param_1 + 0x40c);
    }
    break;
  case 8:
    uVar2 = FUN_8025e7a4((int)psVar4);
    if (uVar2 < 0x20) {
      FUN_8025e7c0(param_1 + 0x44c,(int)psVar4);
    }
    break;
  case 9:
    iVar1 = FUN_80097da4();
    FUN_8015d564(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 10:
    iVar1 = FUN_80097da4();
    FUN_8015d690(*(int *)(iVar1 + 0x30),(int)psVar4);
    break;
  case 0xb:
    FUN_80052ea0((int)psVar4,2,*(undefined4 *)(param_1 + 0x4a0),0,0xfe,0,3);
    *(undefined4 *)(param_1 + 0x4a0) = 0;
  }
  FUN_800a790c();
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  return;
}
