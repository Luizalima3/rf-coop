// ===== 801ca900 FUN_801ca900 =====

/* WARNING: Removing unreachable block (ram,0x801ca938) */

void FUN_801ca900(int param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_80044da4(1);
  bVar1 = *(byte *)(param_1 + 0x8c);
  if (bVar1 == 2) {
    iVar2 = FUN_80059e38();
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    }
    if (0x3c < *(int *)(param_1 + 0x90)) {
      *(undefined1 *)(param_1 + 0x8c) = 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    DAT_804879c4 = FLOAT_80575e38;
    DAT_80488b5c = FLOAT_80575e38;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else if ((DAT_8057118c & 0x10) == 0) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      FUN_801caac8(param_1);
    }
    else {
      iVar2 = FUN_80059e38();
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      }
      *(char *)(param_1 + 0x2c) = (char)(*(int *)(param_1 + 0x90) << 3);
      if (0x1e < *(int *)(param_1 + 0x90)) {
        *(undefined1 *)(param_1 + 0x8c) = 2;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0xff;
      }
      DAT_804879c4 = FLOAT_80575e38;
      DAT_80488b5c = FLOAT_80575e38;
    }
  }
  else if (bVar1 < 4) {
    iVar2 = FUN_80059e38();
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    }
    *(char *)(param_1 + 0x2c) = -1 - (char)(*(int *)(param_1 + 0x90) << 3);
    if (0x1e < *(int *)(param_1 + 0x90)) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      FUN_801caac8(param_1);
    }
  }
  return;
}
