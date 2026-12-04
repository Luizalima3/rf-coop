// ===== 8024f8a4 FUN_8024f8a4 =====

void FUN_8024f8a4(uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = DAT_80576c88 + param_1 * 4;
  switch(param_2) {
  case 9:
    *(uint *)(iVar1 + 0x1c) =
         (param_5 & 0x1f) << 4 |
         (param_4 & 7) << 1 | param_3 & 1 | *(uint *)(iVar1 + 0x1c) & 0xfffffe00;
    break;
  case 10:
  case 0x19:
    *(uint *)(iVar1 + 0x1c) = (param_4 & 7) << 10 | *(uint *)(iVar1 + 0x1c) & 0xffffe3ff;
    if (param_3 == 2) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80000200;
    }
    else {
      *(uint *)(iVar1 + 0x1c) = (param_3 & 1) << 9 | *(uint *)(iVar1 + 0x1c) & 0x7ffffdff;
    }
    break;
  case 0xb:
    *(uint *)(iVar1 + 0x1c) =
         (param_4 & 7) << 0xe | (param_3 & 1) << 0xd | *(uint *)(iVar1 + 0x1c) & 0xfffe1fff;
    break;
  case 0xc:
    *(uint *)(iVar1 + 0x1c) =
         (param_4 & 7) << 0x12 | (param_3 & 1) << 0x11 | *(uint *)(iVar1 + 0x1c) & 0xffe1ffff;
    break;
  case 0xd:
    *(uint *)(iVar1 + 0x1c) =
         (param_5 & 0x1f) << 0x19 |
         (param_4 & 7) << 0x16 | (param_3 & 1) << 0x15 | *(uint *)(iVar1 + 0x1c) & 0xc01fffff;
    break;
  case 0xe:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 4 |
         (param_4 & 7) << 1 | param_3 & 1 | *(uint *)(iVar1 + 0x3c) & 0xfffffe00;
    break;
  case 0xf:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 0xd |
         (param_4 & 7) << 10 | (param_3 & 1) << 9 | *(uint *)(iVar1 + 0x3c) & 0xfffc01ff;
    break;
  case 0x10:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 0x16 |
         (param_4 & 7) << 0x13 | (param_3 & 1) << 0x12 | *(uint *)(iVar1 + 0x3c) & 0xf803ffff;
    break;
  case 0x11:
    *(uint *)(iVar1 + 0x3c) =
         (param_4 & 7) << 0x1c | (param_3 & 1) << 0x1b | *(uint *)(iVar1 + 0x3c) & 0x87ffffff;
    *(uint *)(iVar1 + 0x5c) = param_5 & 0x1f | *(uint *)(iVar1 + 0x5c) & 0xffffffe0;
    break;
  case 0x12:
    *(uint *)(iVar1 + 0x5c) =
         (param_5 & 0x1f) << 9 |
         (param_4 & 7) << 6 | (param_3 & 1) << 5 | *(uint *)(iVar1 + 0x5c) & 0xffffc01f;
    break;
  case 0x13:
    *(uint *)(iVar1 + 0x5c) =
         (param_5 & 0x1f) << 0x12 |
         (param_4 & 7) << 0xf | (param_3 & 1) << 0xe | *(uint *)(iVar1 + 0x5c) & 0xff803fff;
    break;
  case 0x14:
    *(uint *)(iVar1 + 0x5c) =
         param_5 << 0x1b |
         (param_4 & 7) << 0x18 | (param_3 & 1) << 0x17 | *(uint *)(iVar1 + 0x5c) & 0x7fffff;
  }
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x10;
  *(byte *)(iVar1 + 0x5fb) = *(byte *)(iVar1 + 0x5fb) | (byte)(1 << (param_1 & 0xff));
  return;
}
