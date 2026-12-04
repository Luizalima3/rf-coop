// ===== 8024fa44 FUN_8024fa44 =====

void FUN_8024fa44(uint param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = DAT_80576c88 + param_1 * 4;
  for (; iVar2 = DAT_80576c88, *param_2 != 0xff; param_2 = param_2 + 4) {
    bVar1 = *(byte *)(param_2 + 3);
    uVar3 = (uint)bVar1;
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    switch(*param_2) {
    case 9:
      *(uint *)(iVar4 + 0x1c) =
           (uVar3 & 0x1f) << 4 | (uVar6 & 7) << 1 | uVar5 & 1 | *(uint *)(iVar4 + 0x1c) & 0xfffffe00
      ;
      break;
    case 10:
    case 0x19:
      *(uint *)(iVar4 + 0x1c) = (uVar6 & 7) << 10 | *(uint *)(iVar4 + 0x1c) & 0xffffe3ff;
      if (uVar5 == 2) {
        *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | 0x80000200;
      }
      else {
        *(uint *)(iVar4 + 0x1c) = (uVar5 & 1) << 9 | *(uint *)(iVar4 + 0x1c) & 0x7ffffdff;
      }
      break;
    case 0xb:
      *(uint *)(iVar4 + 0x1c) =
           (uVar6 & 7) << 0xe | (uVar5 & 1) << 0xd | *(uint *)(iVar4 + 0x1c) & 0xfffe1fff;
      break;
    case 0xc:
      *(uint *)(iVar4 + 0x1c) =
           (uVar6 & 7) << 0x12 | (uVar5 & 1) << 0x11 | *(uint *)(iVar4 + 0x1c) & 0xffe1ffff;
      break;
    case 0xd:
      *(uint *)(iVar4 + 0x1c) =
           (uVar3 & 0x1f) << 0x19 |
           (uVar6 & 7) << 0x16 | (uVar5 & 1) << 0x15 | *(uint *)(iVar4 + 0x1c) & 0xc01fffff;
      break;
    case 0xe:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 4 | (uVar6 & 7) << 1 | uVar5 & 1 | *(uint *)(iVar4 + 0x3c) & 0xfffffe00
      ;
      break;
    case 0xf:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 0xd |
           (uVar6 & 7) << 10 | (uVar5 & 1) << 9 | *(uint *)(iVar4 + 0x3c) & 0xfffc01ff;
      break;
    case 0x10:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 0x16 |
           (uVar6 & 7) << 0x13 | (uVar5 & 1) << 0x12 | *(uint *)(iVar4 + 0x3c) & 0xf803ffff;
      break;
    case 0x11:
      *(uint *)(iVar4 + 0x3c) =
           (uVar6 & 7) << 0x1c | (uVar5 & 1) << 0x1b | *(uint *)(iVar4 + 0x3c) & 0x87ffffff;
      *(uint *)(iVar4 + 0x5c) = bVar1 & 0x1f | *(uint *)(iVar4 + 0x5c) & 0xffffffe0;
      break;
    case 0x12:
      *(uint *)(iVar4 + 0x5c) =
           (uVar3 & 0x1f) << 9 |
           (uVar6 & 7) << 6 | (uVar5 & 1) << 5 | *(uint *)(iVar4 + 0x5c) & 0xffffc01f;
      break;
    case 0x13:
      *(uint *)(iVar4 + 0x5c) =
           (uVar3 & 0x1f) << 0x12 |
           (uVar6 & 7) << 0xf | (uVar5 & 1) << 0xe | *(uint *)(iVar4 + 0x5c) & 0xff803fff;
      break;
    case 0x14:
      *(uint *)(iVar4 + 0x5c) =
           uVar3 << 0x1b |
           (uVar6 & 7) << 0x18 | (uVar5 & 1) << 0x17 | *(uint *)(iVar4 + 0x5c) & 0x7fffff;
    }
  }
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x10;
  *(byte *)(iVar2 + 0x5fb) = *(byte *)(iVar2 + 0x5fb) | (byte)(1 << (param_1 & 0xff));
  return;
}
