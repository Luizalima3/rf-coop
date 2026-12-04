// ===== 802dc254 FUN_802dc254 =====

void FUN_802dc254(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  param_1[1] = (int)param_2 + *param_2;
  param_1[2] = (int)param_2 + param_2[1];
  param_1[3] = (int)param_2 + param_2[2];
  param_1[4] = (int)param_2 + param_2[3];
  param_1[5] = (int)param_2 + param_2[4];
  iVar4 = param_2[5];
  param_1[7] = param_3 + 0x80000000U >> 1;
  param_1[6] = (int)param_2 + iVar4;
  param_1[8] = param_3 + 0x80000000U;
  param_1[9] = param_3 << 1;
  param_1[0x1a] = 0;
  FUN_802dc4e0((int)param_1);
  param_1[0x100] = 0;
  uVar3 = 0;
  param_1[0xff] = (int)(param_1 + 0x3f);
  param_1[0x101] = 0;
  piVar1 = param_1;
  do {
    iVar4 = 4;
    piVar2 = piVar1;
    do {
      piVar2[0x102] = 0;
      piVar2[0x103] = 0;
      piVar2[0x104] = 0;
      piVar2[0x105] = 0;
      piVar2[0x106] = 0;
      piVar2[0x107] = 0;
      piVar2[0x108] = 0;
      piVar2[0x109] = 0;
      piVar2[0x10a] = 0;
      piVar2[0x10b] = 0;
      piVar2[0x10c] = 0;
      piVar2[0x10d] = 0;
      piVar2[0x10e] = 0;
      piVar2[0x10f] = 0;
      piVar2[0x110] = 0;
      piVar2[0x111] = 0;
      piVar2[0x112] = 0;
      piVar2[0x113] = 0;
      piVar2[0x114] = 0;
      piVar2[0x115] = 0;
      piVar2[0x116] = 0;
      piVar2[0x117] = 0;
      piVar2[0x118] = 0;
      piVar2[0x119] = 0;
      piVar2[0x11a] = 0;
      piVar2[0x11b] = 0;
      piVar2[0x11c] = 0;
      piVar2[0x11d] = 0;
      piVar2[0x11e] = 0;
      piVar2[0x11f] = 0;
      piVar2[0x120] = 0;
      piVar2[0x121] = 0;
      piVar2 = piVar2 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 0x80;
  } while (uVar3 < 0x10);
  FUN_8022c2b0();
  if (DAT_80547c18 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    *param_1 = (int)DAT_80547c18;
  }
  DAT_80547c18 = param_1;
  FUN_8022c2d8();
  return;
}
