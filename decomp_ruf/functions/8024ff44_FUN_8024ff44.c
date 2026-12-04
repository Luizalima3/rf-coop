// ===== 8024ff44 FUN_8024ff44 =====

void FUN_8024ff44(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = DAT_80576c88;
  uVar3 = 0;
  iVar4 = 0;
  iVar2 = 5;
  switch(param_3) {
  case 0:
    iVar2 = 0;
    iVar4 = 1;
    break;
  case 1:
    iVar2 = 1;
    iVar4 = 1;
    break;
  case 2:
    iVar2 = 3;
    iVar4 = 1;
    break;
  case 3:
    iVar2 = 4;
    iVar4 = 1;
    break;
  case 4:
    iVar2 = 5;
    break;
  case 5:
    iVar2 = 6;
    break;
  case 6:
    iVar2 = 7;
    break;
  case 7:
    iVar2 = 8;
    break;
  case 8:
    iVar2 = 9;
    break;
  case 9:
    iVar2 = 10;
    break;
  case 10:
    iVar2 = 0xb;
    break;
  case 0xb:
    iVar2 = 0xc;
    break;
  case 0x13:
    iVar2 = 2;
    break;
  case 0x14:
    iVar2 = 2;
  }
  if (param_2 == 1) {
    uVar3 = iVar2 << 7 | iVar4 << 2;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      uVar3 = iVar2 << 7 | iVar4 << 2 | 2U;
    }
  }
  else if (param_2 == 10) {
    if (param_3 == 0x13) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0x30;
    }
    uVar3 = uVar3 | iVar4 << 2 | 0x100;
  }
  else if (param_2 < 10) {
    uVar3 = (param_2 + -2) * 0x8000 & 0x38000U |
            (param_3 + -0xc) * 0x1000 & 0x7000U | iVar2 << 7 | iVar4 << 2 | 0x10U;
  }
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 200) = uVar3;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x10000 << param_1;
  *(uint *)(iVar2 + 0xe8) = (param_5 & 1) << 8 | param_6 - 0x40U & 0x3f;
  switch(param_1) {
  case 0:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 6 | *(uint *)(iVar1 + 0x80) & 0xfffff03f;
    break;
  case 1:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0xc | *(uint *)(iVar1 + 0x80) & 0xfffc0fff;
    break;
  case 2:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0x12 | *(uint *)(iVar1 + 0x80) & 0xff03ffff;
    break;
  case 3:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0x18 | *(uint *)(iVar1 + 0x80) & 0xc0ffffff;
    break;
  case 4:
    *(uint *)(iVar1 + 0x84) = param_4 & 0x3f | *(uint *)(iVar1 + 0x84) & 0xffffffc0;
    break;
  case 5:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 6 | *(uint *)(iVar1 + 0x84) & 0xfffff03f;
    break;
  case 6:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 0xc | *(uint *)(iVar1 + 0x84) & 0xfffc0fff;
    break;
  default:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 0x12 | *(uint *)(iVar1 + 0x84) & 0xff03ffff;
  }
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x4000000;
  return;
}
