// ===== 801636d8 FUN_801636d8 =====

void FUN_801636d8(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  uVar2 = FUN_800cd6e4(param_2);
  switch(uVar2) {
  case 5:
    uVar3 = 8;
    break;
  case 6:
    uVar3 = 7;
    break;
  case 7:
    uVar3 = 6;
    break;
  case 8:
    uVar3 = 5;
    break;
  case 9:
    uVar3 = 3;
    break;
  case 10:
    uVar3 = 4;
    break;
  case 0xb:
    uVar3 = 0xd;
    break;
  case 0xc:
    uVar3 = 0xc;
    break;
  case 0xd:
    uVar3 = 9;
    break;
  case 0xe:
    uVar3 = 10;
    break;
  case 0xf:
    uVar3 = 0xb;
    break;
  case 0x10:
    uVar3 = *(uint *)(&DAT_8033a708 + (param_2 + -0x266) * 4);
    break;
  case 0x11:
    uVar3 = 1;
    break;
  case 0x12:
    uVar3 = 2;
  }
  iVar1 = (int)uVar3 >> 0x1f;
  if ((1 << (iVar1 * 0x20 | uVar3 * 0x8000000 + iVar1 >> 0x1b) - iVar1 &
      *(uint *)(param_1 + (((int)uVar3 >> 5) + (uint)((int)uVar3 < 0 && (uVar3 & 0x1f) != 0)) * 4 +
               0x54)) == 0) {
    FUN_801630d0(param_1,1);
    FUN_80162e44(param_1,uVar3,-1);
  }
  return;
}
