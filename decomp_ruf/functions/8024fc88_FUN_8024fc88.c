// ===== 8024fc88 FUN_8024fc88 =====

void FUN_8024fc88(int param_1,undefined4 param_2,uint *param_3,uint *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = DAT_80576c88 + param_1 * 4;
  switch(param_2) {
  case 9:
    *param_3 = *(uint *)(iVar3 + 0x1c) & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 1 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x1c) >> 4) & 0x1f;
    return;
  case 10:
  case 0x19:
    break;
  case 0xb:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0xd & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0xe & 7;
    *param_5 = 0;
    return;
  case 0xc:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0x11 & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0x12 & 7;
    *param_5 = 0;
    return;
  case 0xd:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0x15 & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0x16 & 7;
    *param_5 = (byte)((uint)*(undefined4 *)(iVar3 + 0x1c) >> 0x19) & 0x1f;
    return;
  case 0xe:
    *param_3 = *(uint *)(iVar3 + 0x3c) & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 1 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 4) & 0x1f;
    return;
  case 0xf:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 9 & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 10 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 0xd) & 0x1f;
    return;
  case 0x10:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 0x12 & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 0x13 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 0x16) & 0x1f;
    return;
  case 0x11:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 0x1b & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 0x1c & 7;
    *param_5 = (byte)*(undefined4 *)(iVar3 + 0x5c) & 0x1f;
    return;
  case 0x12:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 5 & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 6 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x5c) >> 9) & 0x1f;
    return;
  case 0x13:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 0xe & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 0xf & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x5c) >> 0x12) & 0x1f;
    return;
  case 0x14:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 0x17 & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 0x18 & 7;
    *param_5 = (byte)((uint)*(undefined4 *)(iVar3 + 0x5c) >> 0x1b);
    return;
  default:
    *param_3 = 1;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  uVar1 = *(uint *)(iVar3 + 0x1c) >> 9 & 1;
  *param_3 = uVar1;
  if ((uVar1 == 1) && (*(int *)(iVar3 + 0x1c) < 0)) {
    *param_3 = 2;
  }
  uVar1 = *(uint *)(iVar3 + 0x1c) >> 10 & 7;
  *param_4 = uVar1;
  if (uVar1 != 2) {
    if (uVar1 < 2) {
      if (uVar1 != 0) {
        bVar2 = 6;
        goto LAB_8024fd4c;
      }
    }
    else if (uVar1 < 4) {
      bVar2 = 0xe;
      goto LAB_8024fd4c;
    }
  }
  bVar2 = 0;
LAB_8024fd4c:
  *param_5 = bVar2;
  return;
}
